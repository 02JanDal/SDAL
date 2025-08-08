#pragma once

#include <sdal/data/DateTime.h>
#include <sdal/data/Metadata.h>
#include <sdal/data/Observation.h>
#include <sdal/data/Point.h>

#include <optional>
#include <unordered_set>

namespace sdal {

enum class WellKnownFieldBookMetadata {
    Operator,
    SoftwareVersion,
    Job,
};
std::string to_string(const WellKnownFieldBookMetadata key);

/**
 * @brief Represents an entry in a "field book"
 *
 * A field book is a term used in surveying for a sort of ledger or log, containg measurements,
 * information about the environment, and other information which may be relevant to the survey.
 *
 * Traditionally they where paper based, however the concept still used in digital form, where the
 * output format of many surveying instruments are essentially a log of measurements etc. just
 * like paper based field books.
 *
 * It's common for a single entry to contain both observations and new points, such as when
 * measuring the points and immediently calculating coordinates for the point. However, if both
 * @ref points and @ref observations are given then @ref points should only contain points also
 * referenced by some @ref Observation, while there may be @ref observations without a corresponding
 * point in this field book entry (it might be a backsight or defined in a previous field book entry).
 *
 * \note While usually to be stored in chronological order in a sequential container such as
 *       @ref std::vector, there may be cases where separate field book entries are "interleaved", for
 *       example (BFFB leveling run):
 * \note
 * \note
 *       1. @ref FieldBookEntry::at 11:32<br/>
 *          @ref ObservationGroup::aggregation = @ref ObservationGroupAggregation::Leveling_BFFB<br/>
 *          @ref Observation::at 11:32 (backsight)<br/>
 *          @ref Observation::at 11:33 (foresight)<br/>
 *          @ref Observation::at 11:35 (foresight)<br/>
 *          @ref Observation::at 11:37 (backsight)
 *       2. @ref FieldBookEntry::at 11:35<br/>
 *          @ref FieldBookEntry::text \"Temperature dropped below 10 degrees C\"
 * \note
 * \note Note how the second field book entry chronologically is in the middle of the first, based on the
 *       timestamps.
 */
struct FieldBookEntry
{
    std::optional<DateTime> at;

    /**
     * @brief Observations recorded in this field book entry
     */
    std::optional<ObservationGroup> observations;
    /**
     * @brief Points recorded in this field book entry
     */
    std::vector<Point> points;
    /**
     * @brief A textual field book entry, used for entries that cannot be represented by another pre-defined data structure
     *
     * To be used for most things that don't fit in another member of this class.
     *
     * Should follow the structure "<Actor> <verb> <subject>", such as "User changed coordinate reference system to WGS84".
     */
    std::optional<std::string> text;

    Metadata<WellKnownFieldBookMetadata> metadata;

    /**
     * @brief Does this entry contain any actual data
     */
    bool empty() const;
};

}
