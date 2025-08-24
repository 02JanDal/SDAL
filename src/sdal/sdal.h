#pragma once

#include <sdal/Dataset.h>
#include <sdal/drivers/Driver.h>
#include <sdal/sdal_export.h>

#include <memory>
#include <stdexcept>

namespace sdal {

/**
 * @brief Initializes this library
 *
 * Prepares various things, such as loading drivers.
 *
 * This function is called for you by most public functions in this library (notably, @ref open), so you most likely never have to call it.
 *
 * May be called any number of times with minor performance impact, uses @ref std::call_once behind the scenes.
 *
 */
SDAL_EXPORT void initialize();

namespace options {
/// Give to specify which driver to use
extern const std::string DRIVER;
/// Attempt to calculate approximative coordinates for points
extern const std::string APPROXIMATE_COORDINATES_IF_MISSING;
/// Coordinates for known points for approximating other coordinates, only used if @ref APPROXIMATE_COORDINATES_IF_MISSING is truthy
extern const std::string APPROXIMATE_COORDINATES_KNOWN_POINTS;

/// @internal
namespace details {
bool isTruthy(const std::string &value);
bool isFalsy(const std::string &value);
}
/// @endinternal
}

class SDAL_EXPORT OpenError : public std::runtime_error
{
public:
    using std::runtime_error::runtime_error;
};

/**
 * @brief Opens survey data
 *
 * The source location is given as a file path, database connection string, or similar.
 *
 * This function supports [GDAL Virtual File Systems](https://gdal.org/en/stable/user/virtual_file_systems.html) (VSI),
 * which means that you may specify paths with VSI prefixes (@c /vsizip/, @c /vsicurl/, ...).
 *
 * The exact behavior of this function is highly dependend on the choosen driver. Some may immediately
 * load the entire available data into memory (common for most local files), others may load data "as needed"
 * (especially useful for databases).
 *
 * This function will try to recognize the format and choose the appropriate driver, in case
 * it fails to do so you can specify the driver to use by providing @p options with key
 * @ref options::DRIVER.
 *
 * @param source The location from which to load the data
 * @param options Provide additional options to control how the data is loaded
 * @return A @ref std::unique_ptr to an opened @ref Dataset, from which the data can be read
 * @throws OpenError when no data could be opened
 */
SDAL_EXPORT std::unique_ptr<Dataset> open(const std::string &source, const drivers::OpenOptions &options = {});

/**
 * @brief Metadata about a driver
 */
struct SDAL_EXPORT DriverMetadata
{
    std::string name;
    std::string description;
    std::vector<std::string> fileNameSuffixes;
};
/**
 * @brief Returns metadata about the drivers currently available
 *
 * Intended usage is populating UI elements such as file name filters.
 */
SDAL_EXPORT std::vector<DriverMetadata> driverMetadata();
}
