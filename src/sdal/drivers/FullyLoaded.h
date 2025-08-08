#pragma once

#include <sdal/data/Observation.h>
#include <sdal/data/Point.h>
#include <sdal/drivers/Driver.h>

#include <cpl_vsi_virtual.h>
#include <vector>

namespace sdal::drivers {

class FullyLoadedSetter
{
public:
    void set(const std::vector<FieldBookEntry> &data) { m_fieldBook = data; }
    void set(const std::vector<Point> &data) { m_points = data; }
    void set(const std::vector<ObservationGroup> &data) { m_observations = data; }

    void add(const FieldBookEntry &entry) { m_fieldBook.push_back(entry); }
    void add(const Point &point) { m_points.push_back(point); }
    void add(const ObservationGroup &observation) { m_observations.push_back(observation); }

    std::vector<FieldBookEntry> fieldBook() const { return m_fieldBook; }
    std::vector<Point> points() const { return m_points; }
    std::vector<ObservationGroup> observations() const { return m_observations; }

private:
    std::vector<FieldBookEntry> m_fieldBook;
    std::vector<Point> m_points;
    std::vector<ObservationGroup> m_observations;
};

class FullyLoadedFileDriverFactory : public DriverFactory
{
protected:
    /**
     * @brief Implement the file reading in this function
     *
     * @param filename The name of the file that was opened
     * @param options The options that where passed to @ref sdal::open "open"
     * @param file A reference to the opened file
     * @param setter An object on which to set the data that is read
     *
     * @retval true The given file could be successfully read
     * @retval false An error occured while reading the file
     */
    virtual bool load(const std::string &filename, const OpenOptions &options, VSIVirtualHandle *file, FullyLoadedSetter &setter) const = 0;

public:
    std::unique_ptr<Driver> open(const std::string &source, const OpenOptions &options) const final override;
};

}
