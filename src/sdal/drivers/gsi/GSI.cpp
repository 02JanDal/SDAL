#include "GSI.h"

#include "Parser.h"
#include "utils/String.h"

#include <algorithm>
#include <cstring>
#include <optional>
#include <stdexcept>

namespace sdal::drivers {

const std::string options::CODE_BLOCK_HANDLING = std::string("CODE_BLOCK_HANDLING");

namespace {
struct Code
{
    std::string id;
    std::vector<std::string> data;

    bool isDNALevelingBF() const { return id == "?......1"; }
    bool isDNALevelingBFFB() const { return id == "?......2"; }
    bool isDNALevelingaBF() const { return id == "?......3"; }
    bool isDNALevelingaBFFB() const { return id == "?......4"; }
    bool isDNALevelingCheckAdjust() const { return id == "?......10"; }

    static std::optional<Code> fromBlock(const gsi::Block &block)
    {
        const auto idRaw = block.get(gsi::WordIndex::CodeBlockID);
        if (idRaw.has_value()) {
            Code code;
            code.id = idRaw->data;
            for (int i = (int)gsi::WordIndex::Information1; i <= (int)gsi::WordIndex::Information8; ++i) {
                if (const auto v = block.get(gsi::WordIndex(i)); v.has_value()) {
                    code.data.push_back(v->data);
                } else {
                    code.data.push_back(std::string());
                }
            }
            while (!code.data.empty() && code.data.back().empty()) {
                code.data.pop_back();
            }
            return code;
        } else {
            return {};
        }
    }
};
}

const std::string DriverFactoryGSI::NAME = std::string("GSI");

int DriverFactoryGSI::identifyRanked(const std::string &source, const OpenOptions &options) const
{
    return utils::endsWith(utils::toLower(source), ".gsi") ? 10 : 0;
}

bool DriverFactoryGSI::load(const std::string &filename, const OpenOptions &options, VSIVirtualHandle *file,
                            FullyLoadedSetter &setter) const
{
    GByte *data;
    if (!VSIIngestFile(file, filename.c_str(), &data, nullptr, -1)) {
        return false;
    }
    const char *raw = reinterpret_cast<const char *>(data);
    const std::string content(raw);

    CodeBlockHandling codeBlockHandling = options.find(options::CODE_BLOCK_HANDLING) == options.end()
            ? PredefinedCodeBlockHandling::Autodetect
            : parseCodeBlockHandling(options.at(options::CODE_BLOCK_HANDLING));

    std::optional<Code> currentCodeBlock;
    std::vector<FieldBookEntry> entries;

    for (const std::string &line : utils::split(content, '\n')) {
        if (utils::trimmed(line).empty()) {
            continue;
        }
        const gsi::Block block = gsi::Block::read(line);

        if (const auto code = Code::fromBlock(block); code.has_value()) {
            // a new code block "resets" the state, so we insert an empty entry to ensure
            // that new data does not "attach" to a entry from a previous code block.
            if (!entries.empty()) {
                entries.emplace_back();
            }
            currentCodeBlock = code;
            if (codeBlockHandling == CodeBlockHandling(PredefinedCodeBlockHandling::Autodetect)) {
                // we have not yet managed to detect how code blocks should be handled, try it now

                if (code->isDNALevelingBF() || code->isDNALevelingBFFB() || code->isDNALevelingaBF() || code->isDNALevelingaBFFB()
                    || code->isDNALevelingCheckAdjust()) {
                    codeBlockHandling = PredefinedCodeBlockHandling::DNALeveling;
                }
            }
            continue;
        }
        const std::optional<CodeBlockConfiguration> codeBlockConfiguration = [currentCodeBlock, codeBlockHandling] {
            if (currentCodeBlock.has_value() && std::holds_alternative<CustomCodeBlockHandling>(codeBlockHandling)) {
                const CustomCodeBlockHandling handling = std::get<CustomCodeBlockHandling>(codeBlockHandling);
                if (const auto it = handling.find(currentCodeBlock->id); it != handling.cend()) {
                    return std::make_optional(it->second);
                }
            }
            return std::optional<CodeBlockConfiguration>();
        }();

        const bool isLevelingBF =
                currentCodeBlock.has_value() && (currentCodeBlock->isDNALevelingBF() || currentCodeBlock->isDNALevelingaBF());
        const bool isLevelingBFFB =
                currentCodeBlock.has_value() && (currentCodeBlock->isDNALevelingBFFB() || currentCodeBlock->isDNALevelingaBFFB());

        FieldBookEntry entry;
        entry.at = block.dateTime();

        Attributes attributes;
        for (int i = (int)gsi::WordIndex::Remark1; i <= (int)gsi::WordIndex::Remark9; ++i) {
            if (const auto v = block.get(gsi::WordIndex(i)); v.has_value()) {
                attributes.insert({ std::string("remark") + std::to_string(i - (int)gsi::WordIndex::Remark1 + 1), v->data });
            }
        }
        if (codeBlockConfiguration.has_value()) {
            const CodeBlockConfiguration code = codeBlockConfiguration.value();
            for (int i = 0; i < code.fields.size(); ++i) {
                if (code.fields.at(i).first != CodeBlockConfiguration::Attribute) {
                    continue;
                }
                const gsi::WordIndex wi = gsi::WordIndex(int(gsi::WordIndex::Information1) + i);
                if (const auto v = block.get(wi); v.has_value()) {
                    attributes.insert({ code.fields.at(i).second, v->data });
                }
            }
        }

        AnyMetadata metadata;
        if (const auto v = block.get(gsi::WordIndex::InstrumentType); v.has_value()) {
            metadata.set(std::string("INSTRUMENT_TYPE"), v->data);
        }
        if (const auto v = block.get(gsi::WordIndex::Job); v.has_value()) {
            metadata.set(std::string("JOB"), v->data);
        }
        if (const auto v = block.get(gsi::WordIndex::Operator); v.has_value()) {
            metadata.set(std::string("OPERATOR"), v->data);
        }
        if (const auto v = block.get(gsi::WordIndex::SoftwareVersion); v.has_value()) {
            metadata.set(std::string("SOFTWARE_VERSION"), v->data);
        }
        if (const auto v = block.get(gsi::WordIndex::SettingOutDifference); v.has_value()) {
            metadata.set(std::string("SETTING_OUT_DIFFERENCE"), v->toInt());
        }
        if (const auto v = block.get(gsi::WordIndex::SettingOutDifferenceOfHeightMeasurements); v.has_value()) {
            metadata.set(std::string("SETTING_OUT_DIFFERENCE_HEIGHT"), v->toInt());
        }
        entry.metadata = metadata;

        const bool hasMeasurement = block.has(gsi::WordIndex::HorizontalAngle) || block.has(gsi::WordIndex::VerticalAngle)
                || block.has(gsi::WordIndex::SlopeDistance) || block.has(gsi::WordIndex::HorizontalDistance)
                || block.has(gsi::WordIndex::StaffReadingBackSight) || block.has(gsi::WordIndex::StaffReadingForeSight)
                || block.has(gsi::WordIndex::HeightDifference);
        if (block.has(gsi::WordIndex::PointID)) {
            Point point;
            point.name = block.get(gsi::WordIndex::PointID)->data;
            point.metadata = Metadata<WellKnownPointMetadata>(metadata);
            point.attributes = attributes;

            const std::optional<gsi::Word> easting = block.get(gsi::WordIndex::TargetEasting);
            const std::optional<gsi::Word> northing = block.get(gsi::WordIndex::TargetNorthing);
            const std::optional<gsi::Word> elevation = block.get(gsi::WordIndex::TargetElevation);
            Coordinate coordinate;
            if (easting.has_value() && northing.has_value()) {
                coordinate.xy = CoordinateXY{
                    .unit = easting->toDistance().unit,
                    .x = northing->toDistance().value,
                    .y = easting->toDistance().value,
                };
            }
            if (elevation.has_value()) {
                coordinate.h = elevation->toDistance();
            }
            point.coordinates[hasMeasurement ? CoordinateSource::ReductionInInstrument : CoordinateSource::KeyedIn] = coordinate;

            if (coordinate.xy.has_value() || coordinate.h.has_value()) {
                entry.points.push_back(point);
            }
        }

        // when in a leveling run, each run of measurement blocks is followed by a summary block
        if (!entries.empty() && (isLevelingBF || isLevelingBFFB) && block.has(gsi::WordIndex::StationDifference)) {
            entries.back().points.insert(entries.back().points.end(), entry.points.cbegin(), entry.points.cend());
            if (const auto v = block.get(gsi::WordIndex::StationDifference); v.has_value()) {
                entries.back().metadata.set("LEVELING_STATION_DIFFERENCE", v->toDistance());
            }
            if (const auto v = block.get(gsi::WordIndex::CumulativeStationDifference); v.has_value()) {
                entries.back().metadata.set("LEVELING_CUMULATIVE_STATION_DIFFERENCE", v->toDistance());
            }
            if (const auto v = block.get(gsi::WordIndex::DistanceBalance); v.has_value()) {
                entries.back().metadata.set("LEVELING_DISTANCE_BALANCE", v->toDistance());
            }
            if (const auto v = block.get(gsi::WordIndex::TotalDistance); v.has_value()) {
                entries.back().metadata.set("LEVELING_TOTAL_DISTANCE", v->toDistance());
            }
            continue;
        }

        if (hasMeasurement) {
            Observation observation;
            observation.at = block.dateTime();
            observation.metadata = Metadata<WellKnownObservationMetadata>(metadata);
            observation.attributes = attributes;
            observation.point = block.get(gsi::WordIndex::PointID)->data;

            if (codeBlockConfiguration.has_value()) {
                const CodeBlockConfiguration code = codeBlockConfiguration.value();
                for (int i = 0; i < std::min(code.fields.size(), currentCodeBlock->data.size()); ++i) {
                    if (code.fields[i].first == CodeBlockConfiguration::StationPointID) {
                        observation.station = currentCodeBlock->data[i];
                    } else if (code.fields[i].first == CodeBlockConfiguration::InstrumentHeight) {
                        observation.instrumentHeight =
                                Distance{ .unit = Distance::Millimeters, .value = std::stod(currentCodeBlock->data[i]) };
                    }
                }
            }

            if (const auto w = block.get(gsi::WordIndex::StationPointID); w.has_value()) {
                observation.station = w->data;
            }

            if (const auto w = block.get(gsi::WordIndex::HorizontalAngle); w.has_value()) {
                observation.horizontalDirection = w->toAngle();
            }
            if (const auto w = block.get(gsi::WordIndex::VerticalAngle); w.has_value()) {
                observation.zenithAngle = w->toAngle();
            }
            if (const auto w = block.get(gsi::WordIndex::SlopeDistance); w.has_value()) {
                observation.slopeDistance = w->toDistance();
            }
            if (const auto w = block.get(gsi::WordIndex::HorizontalDistance); w.has_value()) {
                observation.horizontalDistance = w->toDistance();
            }
            if (const auto w = block.get(gsi::WordIndex::HeightDifference); w.has_value()) {
                observation.heightDifference = w->toDistance();
            }
            if (const auto w = block.get(gsi::WordIndex::ReflectorHeight); w.has_value()) {
                observation.reflectorHeight = w->toDistance();
            }
            if (const auto w = block.get(gsi::WordIndex::PPM); w.has_value()) {
                observation.ppm = w->toInt();
            }
            if (const auto w = block.get(gsi::WordIndex::PrismConstant); w.has_value()) {
                observation.prismConstant = w->toInt();
            }
            if (const auto w = block.get(gsi::WordIndex::PPMandPrismConstant); w.has_value()) {
                const std::vector<std::string> parts = utils::split(w->data, '+');
                observation.ppm = std::stoi(parts[0]);
                observation.prismConstant = std::stoi(parts[1]);
            }

            if (const auto w = block.get(gsi::WordIndex::StaffReadingBackSight); w.has_value()) {
                observation.heightDifference = w->toDistance();
            }
            if (const auto w = block.get(gsi::WordIndex::StaffReadingForeSight); w.has_value()) {
                observation.heightDifference = w->toDistance();
            }
            if (const auto w = block.get(gsi::WordIndex::StaffReadingF2); w.has_value()) {
                observation.heightDifference = w->toDistance();
            }
            if (const auto w = block.get(gsi::WordIndex::StaffReadingB2); w.has_value()) {
                observation.heightDifference = w->toDistance();
            }

            if (!entries.empty() && entries.back().observations.has_value()
                && entries.back().observations->station == observation.station) {
                if (codeBlockHandling == CodeBlockHandling(PredefinedCodeBlockHandling::DNALeveling) && (isLevelingBF || isLevelingBFFB)) {
                    const int currentObservationCount = entries.back().observations->observations.size();
                    if (currentObservationCount > 0) {
                        if ((isLevelingBF && currentObservationCount < 2) || (isLevelingBFFB && currentObservationCount < 4)) {
                            // append this measurement to the existing group, note that this will discard any additional information
                            // stored in this entry
                            entries.back().observations->observations.push_back(observation);
                            continue;
                        }
                    }
                } else if (codeBlockConfiguration.has_value() && codeBlockConfiguration->aggregration.has_value()) {
                    entries.back().observations->observations.push_back(observation);
                    entries.back().points.insert(entries.back().points.end(), entry.points.cbegin(), entry.points.cend());
                    continue;
                }
            }

            ObservationGroup group = ObservationGroup{ .station = observation.station, .observations = { observation } };
            if (currentCodeBlock.has_value() && codeBlockHandling == CodeBlockHandling(PredefinedCodeBlockHandling::DNALeveling)) {
                if (currentCodeBlock->isDNALevelingBF()) {
                    group.aggregation = ObservationGroupAggregation::Leveling_BF;
                } else if (currentCodeBlock->isDNALevelingBFFB()) {
                    group.aggregation = ObservationGroupAggregation::Leveling_BFFB;
                } else if (currentCodeBlock->isDNALevelingaBF()) {
                    group.aggregation = ObservationGroupAggregation::Leveling_aBF;
                } else if (currentCodeBlock->isDNALevelingaBFFB()) {
                    group.aggregation = ObservationGroupAggregation::Leveling_aBFFB;
                }
            } else if (codeBlockConfiguration.has_value()) {
                group.aggregation = codeBlockConfiguration->aggregration;
            }
            entry.observations = group;
        }

        entries.push_back(entry);
    }

#ifdef __cpp_lib_erase_if // in C++20
    std::erase_if(entries, [](const FieldBookEntry &e) { return e.empty(); });
#else
    entries.erase(std::remove_if(entries.begin(), entries.end(), [](const FieldBookEntry &e) { return e.empty(); }), entries.end());
#endif
    setter.set(entries);

    VSIFree(data);

    return true;
}

CodeBlockHandling parseCodeBlockHandling(const std::string &input)
{
    if (input == "AUTODETECT") {
        return PredefinedCodeBlockHandling::Autodetect;
    } else if (input == "DNALEVELING") {
        return PredefinedCodeBlockHandling::DNALeveling;
    } else {
        std::unordered_map<std::string, CodeBlockConfiguration> output;
        for (const std::string &codeData : utils::split(input, ';')) {
            const std::size_t colon = codeData.find(':');
            const std::size_t equal = codeData.find('=');
            if (colon == std::string::npos) {
                throw std::runtime_error("wrong format for code block handling, missing colon");
            }
            const std::string code = codeData.substr(0, equal != std::string::npos && equal < colon ? equal : colon);
            CodeBlockConfiguration config;
            if (equal != std::string::npos && equal < colon) {
                const std::string aggregation = codeData.substr(equal + 1, colon - equal - 1);
                if (aggregation == "rounds") {
                    config.aggregration = ObservationGroupAggregation::Rounds;
                } else if (aggregation == "bf") {
                    config.aggregration = ObservationGroupAggregation::Leveling_BF;
                } else if (aggregation == "bffb") {
                    config.aggregration = ObservationGroupAggregation::Leveling_BFFB;
                } else if (aggregation == "abf") {
                    config.aggregration = ObservationGroupAggregation::Leveling_aBF;
                } else if (aggregation == "abffb") {
                    config.aggregration = ObservationGroupAggregation::Leveling_aBFFB;
                }
            }
            for (const std::string &fieldData : utils::split(codeData.substr(colon + 1), ',')) {
                if (fieldData == "stationPointId") {
                    config.fields.push_back(std::make_pair(CodeBlockConfiguration::StationPointID, std::string()));
                } else if (fieldData == "instrumentHeight") {
                    config.fields.push_back(std::make_pair(CodeBlockConfiguration::InstrumentHeight, std::string()));
                } else if (fieldData == "attribute") {
                    const std::size_t attributeLength = std::string("attribute").size();
                    if (fieldData[attributeLength] != '=') {
                        throw std::runtime_error("wrong format for code block handling, invalid attribute field specification");
                    }
                    config.fields.push_back(std::make_pair(CodeBlockConfiguration::Attribute, fieldData.substr(attributeLength + 1)));
                } else {
                    throw std::runtime_error("wrong format for code block handling, invalid field specification");
                }
            }
            output.insert({ code, config });
        }

        return output;
    }
}

bool CodeBlockConfiguration::operator==(const CodeBlockConfiguration &other) const
{
    return fields == other.fields;
}
}
