#include "JobXML.h"
#include "utils/String.h"

#include <QDateTime>
#include <QDomDocument>
#include <QFile>
#include <optional>

/*
struct Notes {
    explicit Notes(const QDomElement &element)
    {
      for (QDomElement el = element.firstChildElement("Note"); !el.isNull(); el = el.nextSiblingElement("Note")) {
        notes.push_back(el.text());
      }
    }

    std::vector<QString> notes;
};

struct FieldBookEntry
{
    explicit FieldBookEntry(const QDomElement &element)
    {

    }
};

struct CoordinateOrNull : public std::optional<double>
{
    explicit CoordinateOrNull(const QDomElement &element)
      : std::optional<double>(element.isNull() || element.text().isEmpty() ? std::optional<double>{} : std::make_optional(element.text().toDouble())) {}
};
/// A grid coordinate position providing North, East and Elevation values for a point
struct GridCoordinatePosition
{
    explicit GridCoordinatePosition(const QDomElement &element)
      : north(CoordinateOrNull(element.firstChildElement("North"))),
      east(CoordinateOrNull(element.firstChildElement("East"))),
      elevation(CoordinateOrNull(element.firstChildElement("Elevation"))) {}

    CoordinateOrNull north;
    CoordinateOrNull east;
    CoordinateOrNull elevation;
};

struct WGS84
{
    explicit WGS84(const QDomElement &element)
    {

    }
};

struct Point
{
    explicit Point(const QDomElement &element)
    {
      QDomElement idEl = element.firstChildElement("ID");
      if (!idEl.isNull() && !idEl.text().trimmed().isEmpty()) {
        id = QByteArray::fromHex(idEl.text().trimmed().toLatin1());
      }

      name = element.firstChildElement("Name").text();
      code = element.firstChildElement("Code").text();
    }

    enum class SurveyMethod {
      KeyedIn,
      Autonumous,
      Float,
      Fix,
      Copied,
      Code,
      WAAS,
      Inertial,
      NetworkFloat,
      NetworkFix,
      SingleWireLeveling,
      ThreeWireLeveling,
      ElectronicLevel,
      TrigLeveling,
      OmniSTARHP,
      OmniSTARVBS,
      xFillFloat,
      xFillFix,
      RTK,
      NetworkRTK,
      RTKxFill,
      RTX,
      RTXFast,
      Leveling,
      xFillX
    };
    enum class Classification {
      None,
      Check,
      BackSight,
      Stakeout,
      Construction,
      Normal,
      MTA,
      Adjusted,
      Averaged,
      Control,
      ForeSight,
      SideShot,
      NetworkAdjusted,
    };
    enum class LevelMethod {
      SingleWireLeveling,
      ThreeWireLeveling,
      ElectronicLevel,
      TrigLeveling
    };

    QByteArray id;
    QString name;
    QString code;
    QString description1;
    QString description2;
    std::optional<SurveyMethod> surveyMethod;
    std::optional<Classification> classification;
    std::optional<Features> features;
    GridCoordinatePosition grid;
};

/// The Reductions element contains a set of Point elements that provide the best position (based on Trimble Access's search rules) for each surveyed point
struct Reductions
{
    explicit Reductions(const QDomElement &element)
    {
      error = element.attribute("error");

      for (QDomElement el = element.firstChildElement("Point"); !el.isNull(); el = element.nextSiblingElement("Point")) {
        points.push_back(Point(el));
      }
    }

    std::vector<Point> points;
    QString error;
};

// The Environment section DisplaySettings element records the display units that were set in the job at the time of export
struct UnitsRecord
{
    explicit UnitsRecord(const QDomElement &element)
    {

    }

    enum class DistanceUnit {
      Metres,
      InternationalFeet,
      USSurveyFeet,
      Pixels,
    };
    enum class AngleUnit {
      DMSDegrees,
      DecimalDegrees,
      Gons,
      Mils,
      QuadrantBearings,
    };
    enum class AzimuthFormat {
      Azimuth,
      QuadrantBearings
    };
    enum class LatLongUnit {
      DMSDegrees,
      DecimalDegrees,
    };
    enum class CoordinateOrder {
      NorthEastElevation,
      EastNorthElevation,
      YXZ,
      XYZ_CAD,
    };
    enum class TemperatureUnit {
      Celsius,
      Farenheit,
    };
    enum class PressureUnit {
      MilliBar,
      InchHg,
      mmHg
    };
    enum class GradeUnit {
      Percentage,
      RatioRiseRun,
      RatioRunRise,
      Angle,
    };
    enum class AreaUnit {
      SquareMetres,
      SquareMiles,
      SquareFeet,
      SquareUSSurveyFeet,
      Acres,
      Hectares,
      SquareYards,
      SquareUSSurveyYards,
    };
    enum class VolumeUnit {
      CubicMetres,
      CubicFeet,
      CubicUSSurveyFeet,
      CubicYards,
      CubicUSSurveyYards,
      AcreFeet,
      USAcreFeet,
    };
    enum class StationingFormat {
      _1000_0,
      _10p00_0,
      _1p000_0,
      StationIndex
    };
    enum class PrecisionUnit {
      P1Sigma,
      P95Percent,
      P99Percent,
      DRMS
    };
    enum class DistanceDisplayPrecision {
      DP0,
      DP1,
      DP2,
      DP3,
      DP4,
      DP8,
      DP16,
      DP32,
    };
    enum class AngleDisplayPrecision {
      DP0,
      DP1,
      DP2,
      DP3,
      DP4,
      DP5
    };
    enum class VerticalAngle {
      VerticalAngle,
      Inclination
    };
    enum class TimeFormat {
      Local,
      UTC,
      GPSWeekSec,
    };

    DistanceUnit DistanceUnits;
    DistanceUnit HeightUnits;
    AngleUnit AngleUnits;
    AzimuthFormat AzimuthFormat;
    LatLongUnit LatitudeLongitudeUnits;
    CoordinateOrder CoordinateOrder;
    TemperatureUnit TemperatureUnits;
    PressureUnit PressureUnits;
    GradeUnit GradeUnits;
    AreaUnit AreaUnits;
    VolumeUnit VolumeUnits;
    StationingFormat StationingFormat;
    std::optional<double> StationIndexIncrement;
    PrecisionUnit PrecisionUnits;
    DistanceDisplayPrecision DistanceDisplayDPs;
    DistanceDisplayPrecision CoordinateDisplayDPs;
    DistanceDisplayPrecision AreaDisplayDPs;
    DistanceDisplayPrecision VolumeDisplayDPs;
    AngleDisplayPrecision AngleDisplayDPs;
    VerticalAngle LaserVADisplay;
    TimeFormat TimeFormat;
};
struct CoordinateSystem
{
    explicit CoordinateSystem(const QDomElement &element)
    {

    }
};
struct JobProperties
{
    explicit JobProperties(const QDomElement &element)
    {

    }
};
struct JobSettings
{
    explicit JobSettings(const QDomElement &element)
    {

    }
};
struct AssociatedFiles
{
    explicit AssociatedFiles(const QDomElement &element)
    {

    }
};
struct JobInformation
{
    explicit JobInformation(const QDomElement &element)
    {

    }
};
struct TimeZone
{
    explicit TimeZone(const QDomElement &element)
    {

    }
};

/// The Environment element contains all the configuration settings that were current at the time the data was exported to the JobXML file. It provides a single location in which latest job settings can be obtained.
struct Environment
{
    explicit Environment(const QDomElement &element)
    {
      if (const QDomElement &el = element.firstChildElement("DisplaySettings"); !el.isNull()) {
        displaySettings = std::make_optional<UnitsRecord>(el);
      }
      if (const QDomElement &el = element.firstChildElement("CoordinateSystem"); !el.isNull()) {
        coordinateSystem = std::make_optional<CoordinateSystem>(el);
      }
      if (const QDomElement &el = element.firstChildElement("JobProperties"); !el.isNull()) {
        jobProperties = std::make_optional<JobProperties>(el);
      }
      if (const QDomElement &el = element.firstChildElement("JobSettings"); !el.isNull()) {
        jobSettings = std::make_optional<JobSettings>(el);
      }
      for (QDomElement el = element.firstChildElement("AssociatedFiles"); !el.isNull(); el = el.nextSiblingElement("AssociatedFiles")) {
        associatedFiles.push_back(AssociatedFiles(el));
      }
      for (QDomElement el = element.firstChildElement("JobInformation"); !el.isNull(); el = el.nextSiblingElement("JobInformation")) {
        jobInformation.push_back(JobInformation(el));
      }
      if (const QDomElement &el = element.firstChildElement("TimeZone"); !el.isNull()) {
        timeZone = std::make_optional<TimeZone>(el);
      }
    }
    Environment() = default;

    std::optional<UnitsRecord> displaySettings;
    std::optional<CoordinateSystem> coordinateSystem;
    std::optional<JobProperties> jobProperties;
    std::optional<JobSettings> jobSettings;
    std::vector<AssociatedFiles> associatedFiles;
    std::vector<JobInformation> jobInformation;
    std::optional<TimeZone> timeZone;
};

/// The JOBFile element is the 'root' element used to hold all the JobXML file data
struct JobFile
{
    explicit JobFile(const QDomElement &element)
    {
      if (element.nodeName() != "JOBFile") {
        throw std::runtime_error("Invalid element, expected JOBFile");
      }

      jobName = element.attribute("jobName");
      version = element.attribute("version").toDouble();
      product = element.attribute("product");
      productVersion = element.attribute("productVersion");
      productDBVersion = element.attribute("productDBVersion");
      controllerSerialNumber = element.attribute("controllerSerialNumber");
      originalProductVersion = element.attribute("originalProductVersion");
      timeStamp = QDateTime::fromString(element.attribute("TimeStamp"), Qt::ISODate);

      for (QDomElement el = element.firstChildElement("FieldBook"); !el.isNull(); el = el.nextSiblingElement("FieldBook")) {
        fieldBook.push_back(FieldBookEntry(el));
      }
      for (QDomElement el = element.firstChildElement("Reductions"); !el.isNull(); el = el.nextSiblingElement("FieldBook")) {
        reductions.push_back(ReductionEntry(el));
      }
      environment = Environment(element.firstChildElement("Environment"));
    }

    std::vector<FieldBookEntry> fieldBook;
    std::vector<ReductionEntry> reductions;
    Environment environment;

    QString jobName;
    double version;
    QString product;
    QString productVersion;
    QString productDBVersion;
    QString controllerSerialNumber;
    QString originalProductVersion;
    QDateTime timeStamp;
};*/

namespace sdal::drivers {

int DriverFactoryJobXML::identifyRanked(const std::string &source, const OpenOptions &options) const
{
    return utils::endsWith(source, ".jxl");
}

bool DriverFactoryJobXML::load(const std::string &filename,
                               const OpenOptions &options,
                               VSIVirtualHandle *file,
                               FullyLoadedSetter &setter) const
{
    return false;
}
}
