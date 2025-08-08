#include "Parser.h"
#include "utils/String.h"

#include <algorithm>
#include <ostream>
#include <stdexcept>

namespace sdal::drivers::gsi {

static double dmsToDegrees(int degrees, int minutes, int seconds)
{
    return double(degrees) + double(minutes) / 60.0 + double(seconds) / 3600.0;
}

int Word::toInt() const
{
    try {
        return std::stoi(data) * (sign == Plus ? 1 : -1);
    } catch (std::invalid_argument) {
        std::throw_with_nested(std::runtime_error("Word::toInt"));
    }
}

Angle Word::toAngle() const
{
    Angle angle;
    angle.value = toInt();
    if (unit.has_value()) {
        switch (unit.value()) {
        case Unit::DecimalDegrees:
            angle.unit = Angle::Degrees;
            break;
        case Unit::SexagesimalDegrees:
            if (data.size() == 5) {
                angle.value = dmsToDegrees(std::stoi(data.substr(0, 1)), std::stoi(data.substr(1, 2)), std::stoi(data.substr(3, 2)));
            } else if (data.size() == 6) {
                angle.value = dmsToDegrees(std::stoi(data.substr(0, 2)), std::stoi(data.substr(2, 2)), std::stoi(data.substr(4, 2)));
            } else if (data.size() == 7) {
                angle.value = dmsToDegrees(std::stoi(data.substr(0, 3)), std::stoi(data.substr(3, 2)), std::stoi(data.substr(5, 2)));
            }
            angle.unit = Angle::Degrees;
            break;
        case Unit::Gon:
            angle.unit = Angle::Gon;
            angle.value /= 100000.0;
            break;
        case Unit::Mil6400:
            angle.value = angle.value / 6400 * M_PI * 2;
            angle.unit = Angle::Radians;
            break;
        default:
            throw std::runtime_error("Unhandled unit");
        }
    }
    return angle;
}

Distance Word::toDistance() const
{
    Distance distance;
    distance.value = toInt();
    if (unit.has_value()) {
        switch (unit.value()) {
        case Unit::Meter:
            distance.unit = Distance::Millimeters;
            break;
        case Unit::MeterTenth:
            distance.unit = Distance::Millimeters;
            distance.value /= 10.0;
            break;
        case Unit::MeterHundreth:
            distance.unit = Distance::Millimeters;
            distance.value /= 100.0;
            break;
        case Unit::Feet:
            distance.unit = Distance::Feet;
            distance.value /= 1000.0;
            break;
        case Unit::FeetTenth:
            distance.unit = Distance::Feet;
            distance.value /= 10000.0;
            break;
        default:
            throw std::runtime_error("Unhandled unit");
        }
    }
    return distance;
}

Word Word::read(const std::string &word, const bool is16Bit)
{
    Word result;

    const bool is3DigitWordIndex = word.substr(0, 2) != "11" && word.substr(0, 2) != "41" && word[2] != '.';
    result.wordIndex = WordIndex(std::stoi(word.substr(0, is3DigitWordIndex ? 3 : 2)));
    if (is3DigitWordIndex) {
        result.information = std::string(".") + word.substr(3, 3);
    } else {
        result.information = word.substr(2, 4);
    }
    result.sign = word.at(6) == '+' ? Plus : Minus;
    if (is16Bit) {
        result.data = word.substr(7, 16);
    } else {
        result.data = word.substr(7, 8);
    }

    while (result.data.front() == '0' && result.data.size() > 1) {
        result.data = result.data.substr(1);
    }

    if (std::find(WORDS_WITH_UNITS.cbegin(), WORDS_WITH_UNITS.cend(), result.wordIndex) != WORDS_WITH_UNITS.cend()) {
        try {
            const int rawInputMode = std::stoi(result.information.substr(2, 1));
            result.inputMode = std::make_optional(InputModeOrEarthCurvatureInformation{ static_cast<InputMode>(rawInputMode) });
        } catch (std::invalid_argument) {
            // no-op
        }

        try {
            const int rawUnit = std::stoi(result.information.substr(3, 1));
            result.unit = std::make_optional(Unit(rawUnit));
        } catch (std::invalid_argument) {
            // no-op
        }
    }

    return result;
}

bool Block::has(const WordIndex index) const
{
    return std::find_if(words.cbegin(), words.cend(), [index](const Word &w) { return w.wordIndex == index; }) != words.cend();
}

std::optional<Word> Block::get(const WordIndex index) const
{
    auto it = std::find_if(words.cbegin(), words.cend(), [index](const Word &w) { return w.wordIndex == index; });
    if (it == words.cend()) {
        return {};
    } else {
        return std::make_optional(*it);
    }
}

std::optional<DateTime> Block::dateTime() const
{
    if (has(WordIndex::Time) && has(WordIndex::Date) && has(WordIndex::Year)) {
        std::tm tm{};
        tm.tm_year = std::stoi(get(WordIndex::Year).value().data) - 1900;
        tm.tm_mon = std::stoi(utils::split(get(WordIndex::Date).value().data, '.')[0]) - 1;
        tm.tm_mday = std::stoi(utils::split(get(WordIndex::Date).value().data, '.')[1]);
        tm.tm_hour = std::stoi(utils::split(get(WordIndex::Time).value().data, '.')[0]);
        tm.tm_min = std::stoi(utils::split(get(WordIndex::Time).value().data, '.')[1]);
        tm.tm_sec = std::stoi(utils::split(get(WordIndex::Time).value().data, '.')[2]);
        return { std::chrono::system_clock::from_time_t(std::mktime(&tm)) };
    }
    return {};
}

Block Block::read(const std::string &block)
{
    std::vector<Word> result;
    for (const std::string &part : utils::split(utils::trimmed(block), ' ')) {
        if (part.empty()) {
            continue;
        }
        result.push_back(Word::read(part.front() == '*' ? part.substr(1) : part, block.front() == '*'));
    }
    return { result };
}

std::ostream &operator<<(std::ostream &os, WordIndex unit)
{
    return os << "WordIndex=" << int(unit);
}
std::ostream &operator<<(std::ostream &os, Unit unit)
{
    switch (unit) {
    case Unit::Meter:
        return os << "Meter";
    case Unit::Feet:
        return os << "Feet";
    case Unit::Gon:
        return os << "Gon";
    case Unit::DecimalDegrees:
        return os << "DecimalDegrees";
    case Unit::SexagesimalDegrees:
        return os << "SexagesimalDegrees";
    case Unit::Mil6400:
        return os << "Mil6400";
    case Unit::MeterTenth:
        return os << "MeterTenth";
    case Unit::FeetTenth:
        return os << "FeetTenth";
    case Unit::MeterHundreth:
        return os << "MeterHundreth";
    default:
        return os << "Unknown";
    }
}
}
