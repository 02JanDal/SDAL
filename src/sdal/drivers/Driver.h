#pragma once

#include <sdal/Dataset.h>
#include <sdal/data/FieldBook.h>
#include <sdal/data/Observation.h>
#include <sdal/data/Point.h>

#include <memory>
#include <string>
#include <unordered_map>
#include <vector>

namespace sdal::drivers {

using OpenOptions = std::unordered_map<std::string, std::string>;

class Driver : public Dataset
{
protected:
    explicit Driver(const std::string &source);

public:
    virtual ~Driver();

    std::string source() const { return m_source; }

    virtual std::vector<FieldBookEntry> fieldBook() const override = 0;
    virtual std::vector<Point> points() const override;
    virtual std::vector<ObservationGroup> observations() const override;

private:
    std::string m_source;
};

class DriverFactory
{
public:
    virtual ~DriverFactory();

    virtual std::string name() const = 0;
    virtual std::string description() const = 0;
    virtual std::vector<std::string> fileNameSuffixes() const { return {}; }

    virtual std::unique_ptr<Driver> open(const std::string &source, const OpenOptions &options) const = 0;
    /**
     * @brief Quickly tell if this given source is likely to be openable by this driver
     *
     * @return The likelyhood that the given source is openable by this driver
     */
    virtual int identifyRanked(const std::string &source, const OpenOptions &options) const = 0;
};

}
