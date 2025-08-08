#pragma once

#include <memory>
#include <sdal/Dataset.h>

namespace sdal::drivers {

class ApproximationProxy : public Dataset
{
public:
    explicit ApproximationProxy(std::unique_ptr<Dataset> &&proxee, const std::unordered_map<std::string, Coordinate> &knownPoints);

    std::vector<FieldBookEntry> fieldBook() const override { return m_proxee->fieldBook(); }
    std::vector<Point> points() const override;
    std::vector<ObservationGroup> observations() const override { return m_proxee->observations(); }

private:
    std::unique_ptr<Dataset> m_proxee;
    std::unordered_map<std::string, Coordinate> m_knownPoints;
};
}
