#pragma once

#include <sdal/drivers/FullyLoaded.h>

namespace sdal::drivers {

enum class PredefinedCodeBlockHandling {
    Autodetect, //< Attempt to automatically detect how code blocks should be treated
    DNALeveling //< Use code blocks as created by the Leica DNA leveling instruments
};
/**
 * @brief Contains configuration for how to interpret a given code
 */
struct CodeBlockConfiguration
{
    enum Interpretion {
        Attribute, //< This field should be added as an attribute to all points defined following the code block
        StationPointID, //< This field contains the ID of the current station
        InstrumentHeight, //< This field contains the height of the instrument
    };
    std::vector<std::pair<Interpretion, std::string>> fields;

    /// How (and if) observations within the code block are intended to be aggregated
    std::optional<ObservationGroupAggregation> aggregration;

    bool operator==(const CodeBlockConfiguration &other) const;
};
using CustomCodeBlockHandling = std::unordered_map<std::string, CodeBlockConfiguration>;
using CodeBlockHandling = std::variant<PredefinedCodeBlockHandling, CustomCodeBlockHandling>;
CodeBlockHandling parseCodeBlockHandling(const std::string &input);

namespace options {
extern const std::string CODE_BLOCK_HANDLING;
}

/**
 * @brief This class loads files in the Leica GSI format
 *
 * Format documentation: https://www.usatfne.org/officials/electronic/manuals/leica/leica-dna-tps-online-guide.pdf
 */
class DriverFactoryGSI : public FullyLoadedFileDriverFactory
{
public:
    static const std::string NAME;

    std::string name() const override { return NAME; }
    std::string description() const override { return "Leica GSI"; }
    std::vector<std::string> fileNameSuffixes() const override { return { ".gsi" }; }
    int identifyRanked(const std::string &source, const OpenOptions &options) const override;

protected:
    bool load(const std::string &filename,
              const OpenOptions &options,
              VSIVirtualHandle *file,
              FullyLoadedSetter &setter) const override;
};
}
