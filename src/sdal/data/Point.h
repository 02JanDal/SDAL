#pragma once

#include <sdal/data/Attributes.h>
#include <sdal/data/Metadata.h>
#include <sdal/data/Observation.h>

#include <optional>
#include <string>
#include <unordered_map>

namespace sdal {

enum class WellKnownPointMetadata {};
std::string to_string(const WellKnownPointMetadata key);

/**
 * @brief Specifies where/how the coordinates come from
 */
enum class CoordinateSource {
    KeyedIn, ///< The coordinates where manually entered by the user
    ReductionInInstrument, ///< The coordinates where calculated by the instrument
    Approximated, ///< The coordinates where approximated from a subset of observations
    Adjusted, ///< The coordinates where calculated based on all available observations
};

enum class PointType {
    Fix, ///< The point has known coordinates
    New, ///< The point does not have (previously) known coordinates
};

struct CoordinateXY
{
    Distance::Unit unit;
    double x, y;
    std::optional<double> uncertainty;
};
struct Coordinate
{
    std::optional<CoordinateXY> xy;
    std::optional<Distance> h;
};

struct Point
{
    std::string name;
    std::optional<PointType> type;
    std::unordered_map<CoordinateSource, Coordinate> coordinates;
    Attributes attributes;
    Metadata<WellKnownPointMetadata> metadata;

    Coordinate bestCoordinate() const;
};
}
