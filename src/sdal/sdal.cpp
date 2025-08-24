#include "sdal.h"

#include "drivers/ApproximationProxy.h"
#include "drivers/Krumm.h"
#include "drivers/gsi/GSI.h"
#include "utils/String.h"

#include <mutex>

#include <gdal/ogrsf_frmts.h>
#include <gnu_gama/local/language.h>

namespace sdal {
const std::string options::DRIVER = "DRIVER";
const std::string options::APPROXIMATE_COORDINATES_IF_MISSING = "APPROXIMATE_COORDINATES_IF_MISSING";
const std::string options::APPROXIMATE_COORDINATES_KNOWN_POINTS = "APPROXIMATE_COORDINATES_KNOWN_POINTS";

static std::unordered_map<std::string, std::unique_ptr<drivers::DriverFactory>> DRIVERS;

Dataset::~Dataset() { }

static std::unordered_map<std::string, Coordinate> parseKnownCoordinates(const std::string &value)
{
    std::unordered_map<std::string, Coordinate> coords;

    for (const std::string &point : utils::split(value, ' ')) {
        const std::size_t colon = point.find(':');
        if (colon == std::string::npos) {
            throw OpenError("Could not parse known coordinates");
        }
        const std::string name = point.substr(0, colon);

        const std::vector<std::string> parts = utils::split(point.substr(colon + 1), '-');
        Coordinate coord;
        switch (parts.size()) {
        case 1:
            coord.h = Distance{ .unit = Distance::Meters, .value = std::stod(parts[0]) };
            break;
        case 2:
            coord.xy = CoordinateXY{ .unit = Distance::Meters, .x = std::stod(parts[0]), .y = std::stod(parts[1]) };
            break;
        case 3:
            coord.xy = CoordinateXY{ .unit = Distance::Meters, .x = std::stod(parts[0]), .y = std::stod(parts[1]) };
            coord.h = Distance{ .unit = Distance::Meters, .value = std::stod(parts[2]) };
            break;
        default:
            throw OpenError("Could not parse known coordinates");
        }

        coords.insert({ name, coord });
    }

    return coords;
}

std::unique_ptr<Dataset> open(const std::string &source, const drivers::OpenOptions &options)
{
    initialize();

    if (options.count(options::DRIVER) == 1) {
        const std::string driver = options.at(options::DRIVER);
        if (DRIVERS.count(driver) == 1) {
            return DRIVERS.at(driver)->open(source, options);
        } else {
            throw OpenError("Could not open using specified driver, as it does not exist");
        }
    }

    drivers::DriverFactory *highestDriver = nullptr;
    int highestRank = 0;
    for (auto &[_, driver] : DRIVERS) {
        int rank = driver->identifyRanked(source, options);
        if (rank > 0 && rank > highestRank) {
            highestRank = rank;
            highestDriver = driver.get();
        }
    }
    std::unique_ptr<Dataset> driver;
    if (highestDriver) {
        driver = highestDriver->open(source, options);
    } else {
        throw OpenError("Could not find a driver to use");
    }

    if (const auto it = options.find(options::APPROXIMATE_COORDINATES_IF_MISSING);
        it != options.cend() && options::details::isTruthy(it->second)) {
        const auto knownCoordinatesIt = options.find(options::APPROXIMATE_COORDINATES_KNOWN_POINTS);
        const auto knownCoordinates = knownCoordinatesIt != options.cend() ? parseKnownCoordinates(knownCoordinatesIt->second)
                                                                           : std::unordered_map<std::string, Coordinate>();
        driver = std::make_unique<drivers::ApproximationProxy>(std::move(driver), knownCoordinates);
    }

    return driver;
}

static std::once_flag INITIALIZED;
void initialize()
{
    std::call_once(INITIALIZED, []() {
        GNU_gama::local::set_gama_language(GNU_gama::local::en);
        GDALAllRegister();

        DRIVERS.insert({ drivers::DriverFactoryGSI::NAME, std::make_unique<drivers::DriverFactoryGSI>() });
        DRIVERS.insert({ drivers::DriverFactoryKrumm::NAME, std::make_unique<drivers::DriverFactoryKrumm>() });
    });
}

bool options::details::isTruthy(const std::string &value)
{
    return value == "1" || utils::toLower(value) == "yes" || utils::toLower(value) == "true" || utils::toLower(value) == "on";
}

bool options::details::isFalsy(const std::string &value)
{
    return value == "0" || utils::toLower(value) == "no" || utils::toLower(value) == "false" || utils::toLower(value) == "off";
}

std::vector<DriverMetadata> driverMetadata()
{
    std::vector<DriverMetadata> output;

    for (const auto &driver : DRIVERS) {
        output.push_back(DriverMetadata{ driver.second->name(), driver.second->description(), driver.second->fileNameSuffixes() });
    }

    return output;
}
}
