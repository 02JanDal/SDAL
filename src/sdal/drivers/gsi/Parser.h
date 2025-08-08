#pragma once

#include <sdal/data/DateTime.h>
#include <sdal/data/Observation.h>

#include <array>
#include <optional>
#include <string>
#include <vector>

namespace sdal::drivers::gsi {

enum class WordIndex {
    PointID = 11,
    InstrumentSerialNumber = 12,
    InstrumentType = 13,
    StationPointID = 16,
    DateYear = 17, /// DD.MM.YYYY
    YearSecond = 18, /// YY.SS.mSmSmS
    DayTime = 19, /// MM.DD.hh.mm
    HorizontalAngle = 21,
    VerticalAngle = 22,
    HorizontalCircleDifference = 25,
    SlopeDistance = 31,
    HorizontalDistance = 32,
    HeightDifference = 33,
    SettingOutDifference = 35,
    CodeBlockID = 41,
    Information1 = 42,
    Information2 = 43,
    Information3 = 44,
    Information4 = 45,
    Information5 = 46,
    Information6 = 47,
    Information7 = 48,
    Information8 = 49,
    PPMandPrismConstant = 51,
    MeasurementNumberStandardDeviation = 52,
    SignalPower = 53,
    PrismConstant = 58,
    PPM = 59,
    Remark1 = 71,
    Remark2 = 72,
    Remark3 = 73,
    Remark4 = 74,
    Remark5 = 75,
    Remark6 = 76,
    Remark7 = 77,
    Remark8 = 78,
    Remark9 = 79,
    TargetEasting = 81,
    TargetNorthing = 82,
    TargetElevation = 83,
    StationEasting = 84,
    StationNorthing = 85,
    StationHeight = 86,
    ReflectorHeight = 87,
    InstrumentHeight = 88,
    InstrumentTemperature = 95,
    StaffReadingMeasOnly = 330,
    StaffReadingBackSight = 331,
    StaffReadingForeSight = 332,
    StaffReadingIntermediateSight = 333,
    StaffReadingSettingOutSight = 334,
    StaffReadingB2 = 335,
    StaffReadingF2 = 336,
    SettingOutDifferenceOfHeightMeasurements = 374,
    CountOfRepeatedMeasurements = 390,
    MeanModeStandardDeviation = 391,
    MeanModeSpread = 392,
    AtmosphericCorrectionPressure = 531,
    CoefficientOfRefraction = 538,
    Time = 560, /// hh.mm.ss
    Date = 561, /// mm.dd
    Year = 562, /// yyyy
    StationDifference = 571,
    CumulativeStationDifference = 572,
    DistanceBalance = 573,
    TotalDistance = 574,
    SoftwareVersionApplication = 590,
    SoftwareVersionOperatingSystem = 591,
    SoftwareVersionOSInterface = 592,
    SoftwareVersionGEOCOM = 593,
    SoftwareVersionGSICommunication = 594,
    SoftwareVersionEDMDevice = 595,
    SoftwareVersion = 599,
    Job = 913,
    Operator = 914,
};
std::ostream &operator<<(std::ostream &os, WordIndex unit);
constexpr std::array<WordIndex, 35> WORDS_WITH_UNITS = { WordIndex::HorizontalAngle,
                                                         WordIndex::VerticalAngle,
                                                         WordIndex::HorizontalCircleDifference,
                                                         WordIndex::SlopeDistance,
                                                         WordIndex::HorizontalDistance,
                                                         WordIndex::HeightDifference,
                                                         WordIndex::SettingOutDifference,
                                                         WordIndex::MeasurementNumberStandardDeviation,
                                                         WordIndex::SignalPower,
                                                         WordIndex::PrismConstant,
                                                         WordIndex::PPM,
                                                         WordIndex::TargetEasting,
                                                         WordIndex::TargetNorthing,
                                                         WordIndex::TargetElevation,
                                                         WordIndex::StationEasting,
                                                         WordIndex::StationNorthing,
                                                         WordIndex::StationHeight,
                                                         WordIndex::ReflectorHeight,
                                                         WordIndex::InstrumentHeight,
                                                         WordIndex::InstrumentTemperature,
                                                         WordIndex::StaffReadingMeasOnly,
                                                         WordIndex::StaffReadingBackSight,
                                                         WordIndex::StaffReadingForeSight,
                                                         WordIndex::StaffReadingIntermediateSight,
                                                         WordIndex::StaffReadingSettingOutSight,
                                                         WordIndex::StaffReadingB2,
                                                         WordIndex::StaffReadingF2,
                                                         WordIndex::SettingOutDifferenceOfHeightMeasurements,
                                                         WordIndex::MeanModeStandardDeviation,
                                                         WordIndex::AtmosphericCorrectionPressure,
                                                         WordIndex::CoefficientOfRefraction,
                                                         WordIndex::StationDifference,
                                                         WordIndex::CumulativeStationDifference,
                                                         WordIndex::DistanceBalance,
                                                         WordIndex::TotalDistance };
enum class AutomaticIndexInformation { AutomaticIndexOff = 0, AutomaticIndexOperating1 = 1, AutomaticIndexOperating3 = 3 };
enum class InputMode {
    OriginalMeasuredValuesTransferredFromTheInstrument = 0,
    ManualInputFromKeyboard = 1,
    MeasuredValueHzCorrectionOn = 2,
    MeasuredValueHzCorrectionOff = 3,
    ResultOfSpecialFunction = 4
};
enum class EarthCurvatureInformation {
    MeasuredWithoutEarthCurvatureCorrection = 0,
    EnteredManuallyWithoutEarthCurvatureCorrection = 1,
    MeasuredWithEarthCurvatureCorrection = 2,
    EnteredManuallyWithEarthCurvatureCorrection = 5,
};
union InputModeOrEarthCurvatureInformation {
    InputMode inputMode;
    EarthCurvatureInformation earthCurvature;
};
enum class Unit {
    Meter = 0, /// Last digit 1 mm
    Feet = 1, /// Last digit 1/1000 ft
    Gon = 2,
    DecimalDegrees = 3,
    SexagesimalDegrees = 4,
    Mil6400 = 5,
    MeterTenth = 6, /// Last digit 1/10 mm
    FeetTenth = 7, /// Last digit 1/10000 ft
    MeterHundreth = 8, /// Last digit 1/100 mm
};
std::ostream &operator<<(std::ostream &os, Unit unit);

struct Word
{
    WordIndex wordIndex;
    std::string information;
    enum Sign { Plus, Minus } sign;
    std::string data;
    std::optional<Unit> unit;
    std::optional<InputModeOrEarthCurvatureInformation> inputMode;

    int toInt() const;
    Angle toAngle() const;
    Distance toDistance() const;

    static Word read(const std::string &word, const bool is16Bit);
};

struct Block
{
    std::vector<Word> words;

    bool has(const WordIndex index) const;
    std::optional<Word> get(const WordIndex index) const;

    std::optional<DateTime> dateTime() const;

    static Block read(const std::string &block);
};

}
