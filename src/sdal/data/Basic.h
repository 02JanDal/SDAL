#pragma once

#include <optional>

namespace sdal {

struct Angle
{
    enum Unit {
        Gon,
        Degrees,
        Radians,
    } unit;
    double value;

    /// As standard deviation
    std::optional<double> uncertainty;

    Angle toUnit(const Unit u) const;
    Angle toZenith() const { return *this + Angle{ Degrees, 90.0, {} }; }

    Angle operator+(const Angle &other) const;
};
struct Distance
{
    enum Unit {
        Meters,
        Millimeters,
        Feet,
        Inches,
    } unit;
    double value;

    /// As standard deviation
    std::optional<double> uncertainty;

    Distance toUnit(const Unit u) const;
};
}
