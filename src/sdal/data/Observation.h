#pragma once

#include <cmath>
#include <sdal/data/Attributes.h>
#include <sdal/data/Basic.h>
#include <sdal/data/DateTime.h>
#include <sdal/data/Metadata.h>

#include <cassert>
#include <optional>
#include <string>
#include <vector>

namespace sdal {

enum class WellKnownObservationMetadata {
    InstrumentTemperature,
    AtmosphericPressure,
    Operator,
    NumberOfMeasurements,
};
std::string to_string(const WellKnownObservationMetadata key);

enum class ObservationType {
    BackSight, ///< The observation is towards a back sight (may have known coordinates)
    Point, ///< The observation is towards a new point (unknown)
    /**
     * The observation contains the mean of several rounds of measurements
     *
     * @see WellKnownObservationMetadata::NumberOfMeasurements for the number of measurements included in the mean
     */
    RoundMean,
    /**
     * The observation contains the mean of all known observations from this station towards the given point
     *
     * @see WellKnownObservationMetadata::NumberOfMeasurements for the number of measurements included in the mean
     */
    StationMean,
};

struct XYZ
{
    Distance::Unit unit;
    double x, y, z;

    /// As standard deviation
    std::optional<double> uncertainty;
};

/**
 * @brief A single observation of measurements
 *
 * A single observation of measurements can be one of (see also @ref ObservationType @ref type):
 *
 * * Several measurements taken at the same instant (or close enough to be considered the same instant),
 *   such as measuring angles and slope distance in one button press on a total station
 * * An aggregate of several individual observations of the same point, such as the mean value of
 *   several measurement rounds
 */
struct Observation
{
    std::optional<DateTime> at;

    std::string point;
    std::optional<std::string> station;
    std::optional<ObservationType> type;

    /// @name Various instruments
    ///@{
    /**
     * @brief The distance in the horizontal plane between the instrument and the measured point
     *
     * May be calculated based on the @ref slopeDistance and @ref zenithAngle.
     */
    std::optional<Distance> horizontalDistance;
    /**
     * @brief The vertical difference in height between the instrument's midpoint and the measured point
     *
     * May be calculated based on the @ref slopeDistance and @ref zenithAngle.
     *
     * @see reflectorHeight
     */
    std::optional<Distance> heightDifference;
    std::optional<Distance> instrumentHeight;
    ///@}

    /// @name Total stations and theodelites
    ///@{
    /**
     * @brief The horizontal angle between the instruments 0 bearing and the bearing to the current point
     *
     * As most instruments do not have the facility to determine their orientation these values
     * will have an unknown orientation shift (the angle between the instruments 0 direction and
     * north in the coordinate system). However, given several direction measurements (at least
     * one of which towards a known point) this orientation shift can be determined.
     */
    std::optional<Angle> horizontalDirection;
    /**
     * @brief The horizontal angle between north in the coordinate system and the bearing to the current point
     *
     * For usage in instruments that are able to determine their orientation.
     */
    std::optional<Angle> horizontalAzimuth;
    /**
     * @brief The vertical angle between zenith ("straight up") and the point
     */
    std::optional<Angle> zenithAngle;
    std::optional<Distance> slopeDistance;
    std::optional<Distance> reflectorHeight;
    std::optional<double> ppm;
    std::optional<double> prismConstant;
    ///@}

    /// @name GNSS measurements
    ///@{
    std::optional<XYZ> deltaXyz;
    ///@}

    Attributes attributes;

    Metadata<WellKnownObservationMetadata> metadata;
};

/**
 * @brief How observations in a @ref ObservationGroup are related, and thus how they can be aggregated
 */
enum class ObservationGroupAggregation {
    /**
     * @brief Several rounds of measurements to various points
     *
     * Common for total stations.
     *
     * Aggregation can be performed by averaging all observations per point.
     */
    Rounds,
    /**
     * @brief Leveling with measurement of _Backsight-Foresight_
     *
     * Should contain just two measurements (usually with @ref Observation::heightDifference), one
     * to the backsight and one to the foresight, in that order.
     *
     * Aggregation may replace this observation group by a single observation with a single
     * @ref Observation::heightDifference.
     */
    Leveling_BF,
    /**
     * @brief Leveling with measurement of _Backsight-Foresight-Foresight-Backsight_
     *
     * Should contain just four measurements (usually with @ref Observation::heightDifference), one
     * to the backsight, two to the foresight and another to the backsight, in that order.
     *
     * Aggregation may replace this observation group by a single observation with a single
     * @ref Observation::heightDifference.
     */
    Leveling_BFFB,
    /**
     * @brief Leveling with measurement of _Foresight-Backsight_
     *
     * Like @ref Leveling_BF, however used in an alternating leveling train, where this is an
     * even station and thus measuring towards the foresight first.
     */
    Leveling_aBF,
    /**
     * @brief Leveling with measurement of _Foresight-Backsight-Backsight-Foresight_
     *
     * Like @ref Leveling_BFFB, however used in an alternating leveling train, where this is an
     * even station and thus measuring towards the foresight first.
     */
    Leveling_aBFFB,
};

/**
 * @brief A group of related observations
 *
 * The only hard requirement is that all observations must be taken from the same instrument,
 * positioning and orientation (the same "station"). The station may be named, in which case all
 * contained observations should have the same named station.
 */
struct ObservationGroup
{
    std::optional<std::string> station;
    std::optional<ObservationGroupAggregation> aggregation;
    std::vector<Observation> observations;
};
}
