#pragma once

#include "FullyLoaded.h"

namespace sdal::drivers {
/**
 * @brief This class loads files in the format used by Friedhelm Krumm
 *
 * See https://www.gis.uni-stuttgart.de/lehre/campus-docs/adjustment_examples.pdf
 */

class DriverFactoryKrumm : public FullyLoadedFileDriverFactory
{
public:
    static const std::string NAME;

    std::string name() const override { return NAME; }
    std::string description() const override { return "Krumm"; }
    std::vector<std::string> fileNameSuffixes() const override { return { ".dat" }; }
    int identifyRanked(const std::string &source, const OpenOptions &options) const override;

protected:
    bool load(const std::string &filename, const OpenOptions &options, VSIVirtualHandle *file, FullyLoadedSetter &setter) const override;
};
}
