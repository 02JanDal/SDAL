#include "FieldBook.h"

namespace sdal {

std::string to_string(const WellKnownFieldBookMetadata key)
{
    switch (key) {
    case WellKnownFieldBookMetadata::Operator:
        return "OPERATOR";
    case WellKnownFieldBookMetadata::SoftwareVersion:
        return "SOFTWARE_VERSION";
    case sdal::WellKnownFieldBookMetadata::Job:
        return "JOB";
    }
}

bool FieldBookEntry::empty() const
{
    return !observations.has_value() && points.empty() && (!text.has_value() || text->empty()) && metadata.empty();
}
}
