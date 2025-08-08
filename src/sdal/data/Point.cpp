#include "Point.h"

#include <stdexcept>

namespace sdal {

std::string to_string(const WellKnownPointMetadata key)
{
    return std::string();
}

Coordinate Point::bestCoordinate() const
{
    if (auto it = coordinates.find(CoordinateSource::Adjusted); it != coordinates.cend()) {
        return it->second;
    } else if (auto it = coordinates.find(CoordinateSource::ReductionInInstrument); it != coordinates.cend()) {
        return it->second;
    } else if (auto it = coordinates.find(CoordinateSource::KeyedIn); it != coordinates.cend()) {
        return it->second;
    } else if (auto it = coordinates.find(CoordinateSource::Approximated); it != coordinates.cend()) {
        return it->second;
    } else {
        throw std::runtime_error("No coordinates available");
    }
}
}
