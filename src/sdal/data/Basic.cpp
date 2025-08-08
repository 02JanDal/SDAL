#include "Basic.h"
#include <cassert>
#include <cmath>

namespace sdal {

Angle Angle::toUnit(const Unit u) const
{
    if (u == unit) {
        return *this;
    }

    double scale = 1.0;

    // first we calculate the scale to radians
    if (unit == Gon) {
        scale = 1.0 / 200.0 * M_PI;
    } else if (unit == Degrees) {
        scale = 1.0 / 180.0 * M_PI;
    }

    // then the scale from radians
    if (u == Gon) {
        scale *= 1.0 / M_PI * 200.0;
    } else if (u == Degrees) {
        scale *= 1.0 / M_PI * 180.0;
    }

    Angle result = *this;
    result.unit = u;
    result.value = value * scale;
    if (result.uncertainty.has_value()) {
        result.uncertainty = result.uncertainty.value() * scale;
    }
    return result;
}

Angle Angle::operator+(const Angle &other) const
{
    assert(!other.uncertainty.has_value());
    Angle result = *this;
    result.value += other.toUnit(result.unit).value;
    return result;
}

Distance Distance::toUnit(const Unit u) const
{
    if (u == unit) {
        return *this;
    }

    double scale = 1.0;

    // first we calculate the scale to meters
    if (unit == Millimeters) {
        scale = 1.0 / 1000.0;
    } else if (unit == Feet) {
        scale = 0.3048;
    } else if (unit == Inches) {
        scale = 0.0254;
    }

    // then the scale from meters
    if (u == Millimeters) {
        scale *= 1000.0;
    } else if (u == Feet) {
        scale *= 1 / 0.3048;
    } else if (u == Inches) {
        scale *= 1 / 0.0254;
    }

    Distance result = *this;
    result.unit = u;
    result.value = value * scale;
    if (result.uncertainty.has_value()) {
        result.uncertainty = result.uncertainty.value() * scale;
    }
    return result;
}
}
