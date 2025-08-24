#include "Krumm.h"
#include "utils/String.h"

#include <regex>
#include <sstream>

#include <krumm/common.h>
#include <krumm/input.h>

namespace sdal::drivers {

const std::string DriverFactoryKrumm::NAME = std::string("KRUMM");

int DriverFactoryKrumm::identifyRanked(const std::string &source, const OpenOptions &options) const
{
    return utils::endsWith(source, ".dat") ? 5 : 0;
}

static std::regex tag_base("<([a-z]+)((?: [a-z]+=\"[^\"]+\")+) ?\\/>");
static std::regex tag_attribute("(?:([a-z])+=\"([^\"])+\" ?)+");
static std::tuple<std::string, std::unordered_map<std::string, std::string>> parseTag(const std::string &str)
{
    std::smatch match;
    if (std::regex_match(str, match, tag_base)) {
        const std::string tag = match.str(1);
        const std::string attributesStr = utils::trimmed(match.str(2));
        std::unordered_map<std::string, std::string> attributes;
        for (auto it = std::sregex_iterator(attributesStr.cbegin(), attributesStr.cend(), tag_attribute); it != std::sregex_iterator();
             ++it) {
            attributes.insert({ it->str(1), it->str(2) });
        }
        return std::make_tuple(tag, attributes);
    } else {
        return std::make_tuple(std::string(), std::unordered_map<std::string, std::string>{});
    }
}

bool DriverFactoryKrumm::load(const std::string &filename, const OpenOptions &options, VSIVirtualHandle *file,
                              FullyLoadedSetter &setter) const
{
    GByte *data;
    if (!VSIIngestFile(file, filename.c_str(), &data, nullptr, -1)) {
        return false;
    }
    const char *raw = reinterpret_cast<const char *>(data);
    const std::string content(raw);

    std::stringstream stream(content, std::ios_base::in);
    GNU_gama::local::Common c(nullptr);
    GNU_gama::local::Input i(stream, c);

    FieldBookEntry head;
    head.metadata.set(WellKnownFieldBookMetadata::Job, utils::trimmed(c.project));
    head.metadata.set("source", utils::trimmed(c.source));
    setter.add(head);

    std::unordered_map<std::string, std::vector<Observation>> observationGroups;
    const auto getObservationGroup = [&observationGroups](const std::string &name) -> std::vector<Observation> & {
        auto it = observationGroups.find(name);
        if (it == observationGroups.end()) {
            observationGroups.insert({ name, {} });
            return observationGroups.find(name)->second;
        } else {
            return it->second;
        }
    };

    for (const std::string &distance : utils::split(c.distances_list, '\n')) {
        Observation o;

        const auto [_, attributes] = parseTag(distance);
        o.point = attributes.at("to");
        o.station = attributes.at("from");
        o.horizontalDistance = Distance{ Distance::Meters, std::stod(attributes.at("val")), std::stod(attributes.at("stdev")) };

        getObservationGroup(attributes.at("from")).push_back(o);
    }
    for (const std::string &angle : utils::split(c.vertical_angles_list, '\n')) {
        Observation o;

        const auto [_, attributes] = parseTag(angle);
        o.point = attributes.at("to");
        o.station = attributes.at("from");
        o.zenithAngle = Angle{ Angle::Gon, std::stod(attributes.at("val")) };

        getObservationGroup(attributes.at("from")).push_back(o);
    }
    for (const std::string &angle : utils::split(c.zenith_angles_list, '\n')) {
        Observation o;

        const auto [_, attributes] = parseTag(angle);
        o.point = attributes.at("to");
        o.station = attributes.at("from");
        o.zenithAngle = Angle{ Angle::Gon, std::stod(attributes.at("val")) };

        getObservationGroup(attributes.at("from")).push_back(o);
    }
    for (const std::string &angle : utils::split(c.angles_list, '\n')) {
        Observation o;

        const auto [_, attributes] = parseTag(angle);
        o.point = attributes.at("fs");
        o.station = attributes.at("from");
        // o.backSight = attributes.at("bs");
        // o.horizontalAngle = Angle{ Angle::Gon, std::stod(attributes.at("val")) };
        throw std::runtime_error("Not implemented");

        getObservationGroup(attributes.at("from")).push_back(o);
    }
    for (const std::string &azimuth : utils::split(c.azimuths_list, '\n')) {
        Observation o;

        const auto [_, attributes] = parseTag(azimuth);
        o.point = attributes.at("to");
        o.station = attributes.at("from");
        o.horizontalAzimuth = Angle{ Angle::Gon, std::stod(attributes.at("val")) };

        getObservationGroup(attributes.at("from")).push_back(o);
    }
    for (const auto [station, direction] : c.direction_map) {
        for (const std::string &direction : direction.directions) {
            Observation o;

            const auto [_, attributes] = parseTag(direction);
            o.point = attributes.at("to");
            o.station = station;
            o.horizontalDirection = Angle{ Angle::Gon, std::stod(attributes.at("val")) };

            getObservationGroup(station).push_back(o);
        }
    }

    for (const auto [station, observations] : observationGroups) {
        setter.add(ObservationGroup{ .station = station, .observations = observations });
    }

    for (const auto [key, value] : c.point_map) {
        Point p;

        p.name = key;

        Coordinate coordinate;
        coordinate.xy = CoordinateXY{
            .unit = Distance::Meters,
            .x = std::stod(value.x),
            .y = std::stod(value.y),
        };
        if (!value.z.empty()) {
            coordinate.h = Distance{ Distance::Meters, std::stod(value.z) };
        }

        if (std::find(c.datum_tokens.cbegin(), c.datum_tokens.cend(), std::string("x") + key) != c.datum_tokens.cend()) {
            p.coordinates[CoordinateSource::KeyedIn] = coordinate;
            p.type = PointType::Fix;
        } else {
            p.coordinates[CoordinateSource::Approximated] = coordinate;
            p.type = PointType::New;
        }

        setter.add(p);
    }

    VSIFree(data);

    return true;
}

}
