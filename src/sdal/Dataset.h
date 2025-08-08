#pragma once

#include <sdal/data/FieldBook.h>
#include <sdal/data/Observation.h>
#include <sdal/data/Point.h>

#include <vector>

namespace sdal {
class Dataset
{
public:
    virtual ~Dataset();

    virtual std::vector<FieldBookEntry> fieldBook() const = 0;
    virtual std::vector<Point> points() const = 0;
    virtual std::vector<ObservationGroup> observations() const = 0;
};

}
