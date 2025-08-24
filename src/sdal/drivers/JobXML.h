#pragma once

#include <sdal/drivers/FullyLoaded.h>

namespace sdal::drivers {
class DriverFactoryJobXML : public FullyLoadedFileDriverFactory
{
public:
    std::string name() const override { return "JOBXML"; }
    std::string description() const override { return "Trimble JobXML"; }
    std::vector<std::string> fileNameSuffixes() const override { return { ".jxl" }; }
    int identifyRanked(const std::string &source, const OpenOptions &options) const override;

protected:
    bool load(const std::string &filename,
              const OpenOptions &options,
              VSIVirtualHandle *file,
              FullyLoadedSetter &setter) const override;
};
}
