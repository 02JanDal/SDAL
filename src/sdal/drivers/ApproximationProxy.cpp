#include "ApproximationProxy.h"

#include <gnu_gama/local/acord/acord2.h>

namespace sdal::drivers {

ApproximationProxy::ApproximationProxy(std::unique_ptr<Dataset> &&proxee, const std::unordered_map<std::string, Coordinate> &knownPoints)
    : m_proxee(std::move(proxee)), m_knownPoints(knownPoints)
{
}

std::vector<Point> ApproximationProxy::points() const
{
    std::vector<Point> result = m_proxee->points();

    GNU_gama::local::PointData pointData;
    GNU_gama::local::ObservationData observationData;

    int xyCoords = 0;
    int zCoords = 0;

    // insert data for all referenced points
    for (const Point &point : result) {
        GNU_gama::local::LocalPoint p;
        if (point.coordinates.count(CoordinateSource::KeyedIn)) {
            const Coordinate c = point.coordinates.at(CoordinateSource::KeyedIn);
            if (c.xy.has_value()) {
                p.set_xy(c.xy->x, c.xy->y);
                xyCoords++;
            }
            if (c.h.has_value()) {
                p.set_z(c.h->value);
                zCoords++;
            }

            if (point.type.has_value() && point.type.value() == PointType::Fix) {
                if (c.xy.has_value()) {
                    p.set_fixed_xy();
                }
                if (c.h.has_value()) {
                    p.set_fixed_z();
                }
            } else {
                p.set_free_xy();
                p.set_free_z();
            }
        } else {
            p.set_free_xy();
            p.set_free_z();
        }

        pointData.insert({ point.name, p });
    }
    std::unordered_set<std::string> pointsReferredToByObservations;
    for (const ObservationGroup &og : m_proxee->observations()) {
        if (og.station.has_value()) {
            pointsReferredToByObservations.insert(og.station.value());
        }
        for (const Observation &o : og.observations) {
            if (o.station.has_value()) {
                pointsReferredToByObservations.insert(o.station.value());
            }
            pointsReferredToByObservations.insert(o.point);
        }
    }
    for (const std::string &point : pointsReferredToByObservations) {
        if (pointData.count(point) == 0) {
            GNU_gama::local::LocalPoint p;
            p.set_free_xy();
            p.set_free_z();
            pointData.insert({ point, p });

            result.push_back(Point{ .name = point });
        }
    }
    for (const auto &[name, coordinate] : m_knownPoints) {
        auto it = pointData.find(name);
        if (it == pointData.end()) {
            GNU_gama::local::LocalPoint p;
            if (coordinate.xy.has_value()) {
                p.set_fixed_xy();
                p.set_xy(coordinate.xy->x, coordinate.xy->y);
            }
            if (coordinate.h.has_value()) {
                p.set_fixed_z();
                p.set_z(coordinate.h->value);
            }
            pointData.insert({ name, p });
        } else {
            if (coordinate.xy.has_value() && !it->second.test_xy()) {
                it->second.set_fixed_xy();
                it->second.set_xy(coordinate.xy->x, coordinate.xy->y);
            }
            if (coordinate.h.has_value() && !it->second.test_z()) {
                it->second.set_fixed_z();
                it->second.set_z(coordinate.h->value);
            }
        }
    }

    for (const ObservationGroup &og : m_proxee->observations()) {
        GNU_gama::local::StandPoint *point = new GNU_gama::local::StandPoint(&observationData);
        if (og.station.has_value()) {
            point->station = og.station.value();
        }
        observationData.clusters.push_back(point);
        for (const Observation &o : og.observations) {
            if (o.station.has_value()) {
                if (o.slopeDistance.has_value()) {
                    point->observation_list.push_back(
                            new GNU_gama::local::S_Distance(o.station.value(), o.point, o.slopeDistance->toUnit(Distance::Meters).value));
                }
                if (o.zenithAngle.has_value()) {
                    point->observation_list.push_back(
                            new GNU_gama::local::Z_Angle(o.station.value(), o.point, o.zenithAngle->toUnit(Angle::Radians).value));
                }
                if (o.horizontalDirection.has_value()) {
                    point->observation_list.push_back(new GNU_gama::local::Direction(o.station.value(), o.point,
                                                                                     o.horizontalDirection->toUnit(Angle::Radians).value));
                }
            }
        }
        for (GNU_gama::local::Observation *obs : point->observation_list) {
            obs->set_cluster(point);
        }
    }

    GNU_gama::local::Acord2(pointData, observationData).execute();

    for (Point &point : result) {
        const GNU_gama::local::LocalPoint p = pointData.at(point.name);
        if (p.test_xy() || p.test_z()) {
            Coordinate c;
            if (p.test_xy()) {
                c.xy = CoordinateXY{
                    .unit = Distance::Meters,
                    .x = p.x(),
                    .y = p.y(),
                };
            }
            if (p.test_z()) {
                c.h = { Distance{ Distance::Meters, p.z() } };
            }
            point.coordinates.insert({ CoordinateSource::Approximated, c });
        }
    }

    return result;
}

}
