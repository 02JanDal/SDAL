#include "Driver.h"
#include <algorithm>

namespace sdal::drivers {

Driver::Driver(const std::string &source) : m_source(source) { }

Driver::~Driver() { }

std::vector<Point> Driver::points() const
{
    std::unordered_map<std::string, Point> result;
    for (const FieldBookEntry &entry : fieldBook()) {
        for (const Point &point : entry.points) {
            if (auto it = result.find(point.name); it != result.end()) {
                it->second.type = point.type;
                it->second.coordinates.insert(point.coordinates.cbegin(), point.coordinates.cend());
                it->second.attributes.insert(point.attributes.cbegin(), point.attributes.cend());
                it->second.metadata.insert(point.metadata.cbegin(), point.metadata.cend());
            } else {
                result.emplace(point.name, point);
            }
        }
        if (entry.observations.has_value()) {
            for (const Observation &o : entry.observations->observations) {
                if (result.count(o.point) == 0) {
                    result.emplace(o.point, Point{ .name = o.point });
                }
                if (auto it = result.find(o.point); it != result.end()) {
                    it->second.attributes.insert(o.attributes.cbegin(), o.attributes.cend());
                }
            }
            if (entry.observations->station.has_value()) {
                const std::string station = entry.observations->station.value();
                if (result.count(station) == 0) {
                    result.emplace(station, Point{ .name = station });
                }
            }
        }
    }
    std::vector<Point> resultAsList;
    std::transform(result.cbegin(), result.cend(), std::back_inserter(resultAsList), [](auto &&v) { return v.second; });
    return resultAsList;
}

std::vector<ObservationGroup> Driver::observations() const
{
    std::vector<ObservationGroup> result;
    for (const FieldBookEntry &entry : fieldBook()) {
        if (entry.observations.has_value()) {
            result.push_back(entry.observations.value());
        }
    }
    return result;
}

DriverFactory::~DriverFactory() { }

}
