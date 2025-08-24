#include "structures_p.h"

#include <QDomElement>
#include <QDomAttr>

namespace sdal::formats::jobxml::schema {

AngleOrNullType fromStringAngleOrNullType(const QString &value) {
  
}
AngleOrNullType parse<AngleOrNullType>(const QDomElement &element) {
  return fromStringAngleOrNullType(element.text());
}
AngleOrNullType parse<AngleOrNullType>(const QDomAttr &attribute) {
  return fromStringAngleOrNullType(attribute.value());
}

DeltaAngleOrNullType fromStringDeltaAngleOrNullType(const QString &value) {
  
}
DeltaAngleOrNullType parse<DeltaAngleOrNullType>(const QDomElement &element) {
  return fromStringDeltaAngleOrNullType(element.text());
}
DeltaAngleOrNullType parse<DeltaAngleOrNullType>(const QDomAttr &attribute) {
  return fromStringDeltaAngleOrNullType(attribute.value());
}

LatitudeOrNullType fromStringLatitudeOrNullType(const QString &value) {
  
}
LatitudeOrNullType parse<LatitudeOrNullType>(const QDomElement &element) {
  return fromStringLatitudeOrNullType(element.text());
}
LatitudeOrNullType parse<LatitudeOrNullType>(const QDomAttr &attribute) {
  return fromStringLatitudeOrNullType(attribute.value());
}

LongitudeOrNullType fromStringLongitudeOrNullType(const QString &value) {
  
}
LongitudeOrNullType parse<LongitudeOrNullType>(const QDomElement &element) {
  return fromStringLongitudeOrNullType(element.text());
}
LongitudeOrNullType parse<LongitudeOrNullType>(const QDomAttr &attribute) {
  return fromStringLongitudeOrNullType(attribute.value());
}

LineMethodType fromStringLineMethodType(const QString &value) {
  if (value == "TwoPoints") return LineMethodType::TwoPoints;
  if (value == "BearingAndDistance") return LineMethodType::BearingAndDistance;
}
LineMethodType parse<LineMethodType>(const QDomElement &element) {
  return fromStringLineMethodType(element.text());
}
LineMethodType parse<LineMethodType>(const QDomAttr &attribute) {
  return fromStringLineMethodType(attribute.value());
}

ArcMethodType fromStringArcMethodType(const QString &value) {
  if (value == "TwoPointsAndRadius") return ArcMethodType::TwoPointsAndRadius;
  if (value == "ArcLengthAndRadius") return ArcMethodType::ArcLengthAndRadius;
  if (value == "DeltaAngleAndRadius") return ArcMethodType::DeltaAngleAndRadius;
  if (value == "IntersectionPointAndTangents") return ArcMethodType::IntersectionPointAndTangents;
  if (value == "TwoPointsAndCenterPoint") return ArcMethodType::TwoPointsAndCenterPoint;
  if (value == "ThreePoints") return ArcMethodType::ThreePoints;
}
ArcMethodType parse<ArcMethodType>(const QDomElement &element) {
  return fromStringArcMethodType(element.text());
}
ArcMethodType parse<ArcMethodType>(const QDomAttr &attribute) {
  return fromStringArcMethodType(attribute.value());
}

DirectionType fromStringDirectionType(const QString &value) {
  if (value == "Right") return DirectionType::Right;
  if (value == "Left") return DirectionType::Left;
}
DirectionType parse<DirectionType>(const QDomElement &element) {
  return fromStringDirectionType(element.text());
}
DirectionType parse<DirectionType>(const QDomAttr &attribute) {
  return fromStringDirectionType(attribute.value());
}

DirectionAlongLineType fromStringDirectionAlongLineType(const QString &value) {
  if (value == "InFromStart") return DirectionAlongLineType::InFromStart;
  if (value == "OutFromStart") return DirectionAlongLineType::OutFromStart;
  if (value == "InFromEnd") return DirectionAlongLineType::InFromEnd;
  if (value == "OutFromEnd") return DirectionAlongLineType::OutFromEnd;
}
DirectionAlongLineType parse<DirectionAlongLineType>(const QDomElement &element) {
  return fromStringDirectionAlongLineType(element.text());
}
DirectionAlongLineType parse<DirectionAlongLineType>(const QDomAttr &attribute) {
  return fromStringDirectionAlongLineType(attribute.value());
}

PointCreationType fromStringPointCreationType(const QString &value) {
  if (value == "Unknown") return PointCreationType::Unknown;
  if (value == "Coordinates") return PointCreationType::Coordinates;
  if (value == "FourPointIntersection") return PointCreationType::FourPointIntersection;
  if (value == "FromABaseline") return PointCreationType::FromABaseline;
  if (value == "BearingAndDistanceFromAPoint") return PointCreationType::BearingAndDistanceFromAPoint;
  if (value == "BearingDistancePointIntersection") return PointCreationType::BearingDistancePointIntersection;
  if (value == "BearingVerticalPlaneIntersection") return PointCreationType::BearingVerticalPlaneIntersection;
  if (value == "BearingDistanceIntersection") return PointCreationType::BearingDistanceIntersection;
  if (value == "BearingBearingIntersection") return PointCreationType::BearingBearingIntersection;
  if (value == "DistanceDistanceIntersection") return PointCreationType::DistanceDistanceIntersection;
  if (value == "ProjectPointToArc") return PointCreationType::ProjectPointToArc;
  if (value == "GpsStaticObservation") return PointCreationType::GpsStaticObservation;
  if (value == "GpsFastStaticObservation") return PointCreationType::GpsFastStaticObservation;
  if (value == "GpsRTKControlPoint") return PointCreationType::GpsRTKControlPoint;
  if (value == "GpsRTKQuickMark") return PointCreationType::GpsRTKQuickMark;
  if (value == "Gps2PointOffset") return PointCreationType::Gps2PointOffset;
  if (value == "Gps4PointIntersection") return PointCreationType::Gps4PointIntersection;
  if (value == "GpsCheckShot") return PointCreationType::GpsCheckShot;
  if (value == "GpsLoggingInitialisation") return PointCreationType::GpsLoggingInitialisation;
  if (value == "GpsStakeOutObservation") return PointCreationType::GpsStakeOutObservation;
  if (value == "GpsCalibrationPoint") return PointCreationType::GpsCalibrationPoint;
  if (value == "GpsSingleAutonomousPoint") return PointCreationType::GpsSingleAutonomousPoint;
  if (value == "GpsAverageAutonomousPoint") return PointCreationType::GpsAverageAutonomousPoint;
  if (value == "GpsContinuousDistancePoint") return PointCreationType::GpsContinuousDistancePoint;
  if (value == "GpsContinuousTimePoint") return PointCreationType::GpsContinuousTimePoint;
  if (value == "GpsContinuousDistanceAndTimePoint") return PointCreationType::GpsContinuousDistanceAndTimePoint;
  if (value == "GpsContinuousDistanceOrTimePoint") return PointCreationType::GpsContinuousDistanceOrTimePoint;
  if (value == "GpsContinuousStopAndGoPt") return PointCreationType::GpsContinuousStopAndGoPt;
  if (value == "GpsContinuousOffsetPointOne") return PointCreationType::GpsContinuousOffsetPointOne;
  if (value == "GpsContinuousOffsetPointTwo") return PointCreationType::GpsContinuousOffsetPointTwo;
  if (value == "GpsContinuousOffsetLeftPoint") return PointCreationType::GpsContinuousOffsetLeftPoint;
  if (value == "GpsContinuousOffsetRightPoint") return PointCreationType::GpsContinuousOffsetRightPoint;
  if (value == "CogoCalculated") return PointCreationType::CogoCalculated;
  if (value == "AlignmentOffsetCalculated") return PointCreationType::AlignmentOffsetCalculated;
  if (value == "AzimuthOnly") return PointCreationType::AzimuthOnly;
  if (value == "AngleOnly") return PointCreationType::AngleOnly;
  if (value == "HorizontalAngleOnly") return PointCreationType::HorizontalAngleOnly;
  if (value == "DirectReading") return PointCreationType::DirectReading;
  if (value == "AverageMeasurements") return PointCreationType::AverageMeasurements;
  if (value == "AngleOffset") return PointCreationType::AngleOffset;
  if (value == "HorizontalAngleOffset") return PointCreationType::HorizontalAngleOffset;
  if (value == "VerticalAngleOffset") return PointCreationType::VerticalAngleOffset;
  if (value == "DistanceOffset") return PointCreationType::DistanceOffset;
  if (value == "DualPrismOffset") return PointCreationType::DualPrismOffset;
  if (value == "CircularObject") return PointCreationType::CircularObject;
  if (value == "RemoteObject") return PointCreationType::RemoteObject;
  if (value == "RemoteObjectBasePoint") return PointCreationType::RemoteObjectBasePoint;
  if (value == "MatchedPair") return PointCreationType::MatchedPair;
  if (value == "MatchedPairHidden") return PointCreationType::MatchedPairHidden;
  if (value == "MeanTurnedAngle") return PointCreationType::MeanTurnedAngle;
  if (value == "MeanTurnedAngleHidden") return PointCreationType::MeanTurnedAngleHidden;
  if (value == "Resection") return PointCreationType::Resection;
  if (value == "LaserOffset") return PointCreationType::LaserOffset;
  if (value == "CopiedPoint") return PointCreationType::CopiedPoint;
  if (value == "FromBase") return PointCreationType::FromBase;
  if (value == "TraverseAdjusted") return PointCreationType::TraverseAdjusted;
  if (value == "TurnedAngleAndDistance") return PointCreationType::TurnedAngleAndDistance;
  if (value == "ReflineSetup") return PointCreationType::ReflineSetup;
  if (value == "LevelObservation") return PointCreationType::LevelObservation;
  if (value == "ReducedLevelObservation") return PointCreationType::ReducedLevelObservation;
  if (value == "FromABaselineWithErrorDistribution") return PointCreationType::FromABaselineWithErrorDistribution;
  if (value == "ProjectPointToLine") return PointCreationType::ProjectPointToLine;
  if (value == "ProjectPointToLineDefinedByAzimuth") return PointCreationType::ProjectPointToLineDefinedByAzimuth;
  if (value == "PhotogrammetryIntersection") return PointCreationType::PhotogrammetryIntersection;
  if (value == "GpsTiltCompensatedPoint") return PointCreationType::GpsTiltCompensatedPoint;
  if (value == "PointOnPlane") return PointCreationType::PointOnPlane;
  if (value == "MeasureToSurface") return PointCreationType::MeasureToSurface;
  if (value == "SurfaceInspection") return PointCreationType::SurfaceInspection;
  if (value == "GpsMultiTiltPoint") return PointCreationType::GpsMultiTiltPoint;
}
PointCreationType parse<PointCreationType>(const QDomElement &element) {
  return fromStringPointCreationType(element.text());
}
PointCreationType parse<PointCreationType>(const QDomAttr &attribute) {
  return fromStringPointCreationType(attribute.value());
}

SurveyMethodType fromStringSurveyMethodType(const QString &value) {
  if (value == "KeyedIn") return SurveyMethodType::KeyedIn;
  if (value == "Autonomous") return SurveyMethodType::Autonomous;
  if (value == "Float") return SurveyMethodType::Float;
  if (value == "Fix") return SurveyMethodType::Fix;
  if (value == "Copied") return SurveyMethodType::Copied;
  if (value == "Code") return SurveyMethodType::Code;
  if (value == "WAAS") return SurveyMethodType::WAAS;
  if (value == "Inertial") return SurveyMethodType::Inertial;
  if (value == "NetworkFloat") return SurveyMethodType::NetworkFloat;
  if (value == "NetworkFix") return SurveyMethodType::NetworkFix;
  if (value == "SingleWireLeveling") return SurveyMethodType::SingleWireLeveling;
  if (value == "ThreeWireLeveling") return SurveyMethodType::ThreeWireLeveling;
  if (value == "ElectronicLevel") return SurveyMethodType::ElectronicLevel;
  if (value == "TrigLeveling") return SurveyMethodType::TrigLeveling;
  if (value == "OmniSTARHP") return SurveyMethodType::OmniSTARHP;
  if (value == "OmniSTARVBS") return SurveyMethodType::OmniSTARVBS;
  if (value == "xFillFloat") return SurveyMethodType::xFillFloat;
  if (value == "xFillFix") return SurveyMethodType::xFillFix;
  if (value == "RTK") return SurveyMethodType::RTK;
  if (value == "NetworkRTK") return SurveyMethodType::NetworkRTK;
  if (value == "RTKxFill") return SurveyMethodType::RTKxFill;
  if (value == "RTX") return SurveyMethodType::RTX;
  if (value == "RTXFast") return SurveyMethodType::RTXFast;
  if (value == "Leveling") return SurveyMethodType::Leveling;
  if (value == "xFillX") return SurveyMethodType::xFillX;
}
SurveyMethodType parse<SurveyMethodType>(const QDomElement &element) {
  return fromStringSurveyMethodType(element.text());
}
SurveyMethodType parse<SurveyMethodType>(const QDomAttr &attribute) {
  return fromStringSurveyMethodType(attribute.value());
}

ClassificationType fromStringClassificationType(const QString &value) {
  if (value == "None") return ClassificationType::None;
  if (value == "Check") return ClassificationType::Check;
  if (value == "BackSight") return ClassificationType::BackSight;
  if (value == "Stakeout") return ClassificationType::Stakeout;
  if (value == "Construction") return ClassificationType::Construction;
  if (value == "Normal") return ClassificationType::Normal;
  if (value == "MTA") return ClassificationType::MTA;
  if (value == "Adjusted") return ClassificationType::Adjusted;
  if (value == "Averaged") return ClassificationType::Averaged;
  if (value == "Control") return ClassificationType::Control;
  if (value == "ForeSight") return ClassificationType::ForeSight;
  if (value == "SideShot") return ClassificationType::SideShot;
  if (value == "NetworkAdjusted") return ClassificationType::NetworkAdjusted;
}
ClassificationType parse<ClassificationType>(const QDomElement &element) {
  return fromStringClassificationType(element.text());
}
ClassificationType parse<ClassificationType>(const QDomAttr &attribute) {
  return fromStringClassificationType(attribute.value());
}

LevelMethodType fromStringLevelMethodType(const QString &value) {
  if (value == "SingleWireLeveling") return LevelMethodType::SingleWireLeveling;
  if (value == "ThreeWireLeveling") return LevelMethodType::ThreeWireLeveling;
  if (value == "ElectronicLevel") return LevelMethodType::ElectronicLevel;
  if (value == "TrigLeveling") return LevelMethodType::TrigLeveling;
}
LevelMethodType parse<LevelMethodType>(const QDomElement &element) {
  return fromStringLevelMethodType(element.text());
}
LevelMethodType parse<LevelMethodType>(const QDomAttr &attribute) {
  return fromStringLevelMethodType(attribute.value());
}

SightType fromStringSightType(const QString &value) {
  if (value == "BackSight") return SightType::BackSight;
  if (value == "ForeSight") return SightType::ForeSight;
}
SightType parse<SightType>(const QDomElement &element) {
  return fromStringSightType(element.text());
}
SightType parse<SightType>(const QDomAttr &attribute) {
  return fromStringSightType(attribute.value());
}

LevelPointType fromStringLevelPointType(const QString &value) {
  if (value == "UndefinedPointType") return LevelPointType::UndefinedPointType;
  if (value == "TurningPoint") return LevelPointType::TurningPoint;
  if (value == "BenchMark") return LevelPointType::BenchMark;
  if (value == "SideShot") return LevelPointType::SideShot;
  if (value == "PegTest") return LevelPointType::PegTest;
  if (value == "Stakeout") return LevelPointType::Stakeout;
  if (value == "ControlBenchMark") return LevelPointType::ControlBenchMark;
}
LevelPointType parse<LevelPointType>(const QDomElement &element) {
  return fromStringLevelPointType(element.text());
}
LevelPointType parse<LevelPointType>(const QDomAttr &attribute) {
  return fromStringLevelPointType(attribute.value());
}

MonitorStatusType fromStringMonitorStatusType(const QString &value) {
  if (value == "NotMonitored") return MonitorStatusType::NotMonitored;
  if (value == "MonitorFailed") return MonitorStatusType::MonitorFailed;
  if (value == "MonitorOK") return MonitorStatusType::MonitorOK;
}
MonitorStatusType parse<MonitorStatusType>(const QDomElement &element) {
  return fromStringMonitorStatusType(element.text());
}
MonitorStatusType parse<MonitorStatusType>(const QDomAttr &attribute) {
  return fromStringMonitorStatusType(attribute.value());
}

FaceType fromStringFaceType(const QString &value) {
  if (value == "FaceNull") return FaceType::FaceNull;
  if (value == "Face1") return FaceType::Face1;
  if (value == "Face2") return FaceType::Face2;
}
FaceType parse<FaceType>(const QDomElement &element) {
  return fromStringFaceType(element.text());
}
FaceType parse<FaceType>(const QDomAttr &attribute) {
  return fromStringFaceType(attribute.value());
}

EntityType fromStringEntityType(const QString &value) {
  if (value == "Line") return EntityType::Line;
  if (value == "Arc") return EntityType::Arc;
  if (value == "Road") return EntityType::Road;
  if (value == "Alignment") return EntityType::Alignment;
  if (value == "Tunnel") return EntityType::Tunnel;
}
EntityType parse<EntityType>(const QDomElement &element) {
  return fromStringEntityType(element.text());
}
EntityType parse<EntityType>(const QDomAttr &attribute) {
  return fromStringEntityType(attribute.value());
}

AzimuthDisplayType fromStringAzimuthDisplayType(const QString &value) {
  if (value == "Grid") return AzimuthDisplayType::Grid;
  if (value == "Magnetic") return AzimuthDisplayType::Magnetic;
  if (value == "Local") return AzimuthDisplayType::Local;
  if (value == "WGS84") return AzimuthDisplayType::WGS84;
}
AzimuthDisplayType parse<AzimuthDisplayType>(const QDomElement &element) {
  return fromStringAzimuthDisplayType(element.text());
}
AzimuthDisplayType parse<AzimuthDisplayType>(const QDomAttr &attribute) {
  return fromStringAzimuthDisplayType(attribute.value());
}

DistDisplayType fromStringDistDisplayType(const QString &value) {
  if (value == "Grid") return DistDisplayType::Grid;
  if (value == "Ground") return DistDisplayType::Ground;
  if (value == "Ellipsoid") return DistDisplayType::Ellipsoid;
}
DistDisplayType parse<DistDisplayType>(const QDomElement &element) {
  return fromStringDistDisplayType(element.text());
}
DistDisplayType parse<DistDisplayType>(const QDomAttr &attribute) {
  return fromStringDistDisplayType(attribute.value());
}

OffsetDirectionType fromStringOffsetDirectionType(const QString &value) {
  if (value == "Right") return OffsetDirectionType::Right;
  if (value == "Left") return OffsetDirectionType::Left;
  if (value == "Out") return OffsetDirectionType::Out;
  if (value == "In") return OffsetDirectionType::In;
}
OffsetDirectionType parse<OffsetDirectionType>(const QDomElement &element) {
  return fromStringOffsetDirectionType(element.text());
}
OffsetDirectionType parse<OffsetDirectionType>(const QDomAttr &attribute) {
  return fromStringOffsetDirectionType(attribute.value());
}

PrismType fromStringPrismType(const QString &value) {
  if (value == "SSeries360Prism") return PrismType::SSeries360Prism;
  if (value == "SSeriesTraversePrism") return PrismType::SSeriesTraversePrism;
  if (value == "Small318mmTiltablePrism") return PrismType::Small318mmTiltablePrism;
  if (value == "Large635mmTiltablePrism") return PrismType::Large635mmTiltablePrism;
  if (value == "MiniPrism") return PrismType::MiniPrism;
  if (value == "SuperPrism") return PrismType::SuperPrism;
  if (value == "CustomPrism") return PrismType::CustomPrism;
  if (value == "VXSSeriesMultiTrack") return PrismType::VXSSeriesMultiTrack;
  if (value == "DRTarget") return PrismType::DRTarget;
  if (value == "R10_360Prism") return PrismType::R10_360Prism;
  if (value == "ActiveTrack360") return PrismType::ActiveTrack360;
  if (value == "Trimble360Prism") return PrismType::Trimble360Prism;
  if (value == "UnknownPrism") return PrismType::UnknownPrism;
}
PrismType parse<PrismType>(const QDomElement &element) {
  return fromStringPrismType(element.text());
}
PrismType parse<PrismType>(const QDomAttr &attribute) {
  return fromStringPrismType(attribute.value());
}

RemoteTargetIDType fromStringRemoteTargetIDType(const QString &value) {
  if (value == "None") return RemoteTargetIDType::None;
  if (value == "SemiActive") return RemoteTargetIDType::SemiActive;
  if (value == "0") return RemoteTargetIDType::0;
  if (value == "1") return RemoteTargetIDType::1;
  if (value == "2") return RemoteTargetIDType::2;
  if (value == "3") return RemoteTargetIDType::3;
  if (value == "4") return RemoteTargetIDType::4;
  if (value == "5") return RemoteTargetIDType::5;
  if (value == "6") return RemoteTargetIDType::6;
  if (value == "7") return RemoteTargetIDType::7;
  if (value == "8") return RemoteTargetIDType::8;
}
RemoteTargetIDType parse<RemoteTargetIDType>(const QDomElement &element) {
  return fromStringRemoteTargetIDType(element.text());
}
RemoteTargetIDType parse<RemoteTargetIDType>(const QDomAttr &attribute) {
  return fromStringRemoteTargetIDType(attribute.value());
}

OnOffType fromStringOnOffType(const QString &value) {
  if (value == "On") return OnOffType::On;
  if (value == "Off") return OnOffType::Off;
}
OnOffType parse<OnOffType>(const QDomElement &element) {
  return fromStringOnOffType(element.text());
}
OnOffType parse<OnOffType>(const QDomAttr &attribute) {
  return fromStringOnOffType(attribute.value());
}

MeasurementModeType fromStringMeasurementModeType(const QString &value) {
  if (value == "Fine") return MeasurementModeType::Fine;
  if (value == "Coarse") return MeasurementModeType::Coarse;
  if (value == "Track") return MeasurementModeType::Track;
  if (value == "5mm") return MeasurementModeType::5mm;
  if (value == "10mm") return MeasurementModeType::10mm;
  if (value == "20mm") return MeasurementModeType::20mm;
  if (value == "Default") return MeasurementModeType::Default;
  if (value == "Precise") return MeasurementModeType::Precise;
  if (value == "Normal") return MeasurementModeType::Normal;
  if (value == "Fast") return MeasurementModeType::Fast;
  if (value == "AveragedTrack") return MeasurementModeType::AveragedTrack;
  if (value == "Null") return MeasurementModeType::Null;
}
MeasurementModeType parse<MeasurementModeType>(const QDomElement &element) {
  return fromStringMeasurementModeType(element.text());
}
MeasurementModeType parse<MeasurementModeType>(const QDomAttr &attribute) {
  return fromStringMeasurementModeType(attribute.value());
}

SetHorizCircleModeType fromStringSetHorizCircleModeType(const QString &value) {
  if (value == "DoNothing") return SetHorizCircleModeType::DoNothing;
  if (value == "Zero") return SetHorizCircleModeType::Zero;
  if (value == "SetToAzimuth") return SetHorizCircleModeType::SetToAzimuth;
  if (value == "SetHorizontalNull") return SetHorizCircleModeType::SetHorizontalNull;
}
SetHorizCircleModeType parse<SetHorizCircleModeType>(const QDomElement &element) {
  return fromStringSetHorizCircleModeType(element.text());
}
SetHorizCircleModeType parse<SetHorizCircleModeType>(const QDomAttr &attribute) {
  return fromStringSetHorizCircleModeType(attribute.value());
}

ServoType fromStringServoType(const QString &value) {
  if (value == "HorizontalAngleOnly") return ServoType::HorizontalAngleOnly;
  if (value == "HorizontalAndVerticalAngle") return ServoType::HorizontalAndVerticalAngle;
  if (value == "NoServo") return ServoType::NoServo;
  if (value == "VerticalAngleOnly") return ServoType::VerticalAngleOnly;
}
ServoType parse<ServoType>(const QDomElement &element) {
  return fromStringServoType(element.text());
}
ServoType parse<ServoType>(const QDomAttr &attribute) {
  return fromStringServoType(attribute.value());
}

PressureDetailsFromType fromStringPressureDetailsFromType(const QString &value) {
  if (value == "KeyedIn") return PressureDetailsFromType::KeyedIn;
  if (value == "ReadFromInstrument") return PressureDetailsFromType::ReadFromInstrument;
}
PressureDetailsFromType parse<PressureDetailsFromType>(const QDomElement &element) {
  return fromStringPressureDetailsFromType(element.text());
}
PressureDetailsFromType parse<PressureDetailsFromType>(const QDomAttr &attribute) {
  return fromStringPressureDetailsFromType(attribute.value());
}

ScaleType fromStringScaleType(const QString &value) {
  if (value == "Fixed") return ScaleType::Fixed;
  if (value == "Free") return ScaleType::Free;
}
ScaleType parse<ScaleType>(const QDomElement &element) {
  return fromStringScaleType(element.text());
}
ScaleType parse<ScaleType>(const QDomAttr &attribute) {
  return fromStringScaleType(attribute.value());
}

StationType fromStringStationType(const QString &value) {
  if (value == "Unknown") return StationType::Unknown;
  if (value == "StationSetup") return StationType::StationSetup;
  if (value == "StationSetupPlus") return StationType::StationSetupPlus;
  if (value == "StandardResection") return StationType::StandardResection;
  if (value == "HelmertResection") return StationType::HelmertResection;
  if (value == "ReflineStationSetup") return StationType::ReflineStationSetup;
  if (value == "StationElevationSetup") return StationType::StationElevationSetup;
  if (value == "ScanStation") return StationType::ScanStation;
  if (value == "ObjectOriented") return StationType::ObjectOriented;
}
StationType parse<StationType>(const QDomElement &element) {
  return fromStringStationType(element.text());
}
StationType parse<StationType>(const QDomAttr &attribute) {
  return fromStringStationType(attribute.value());
}

ObjectOrientedSetupMethod fromStringObjectOrientedSetupMethod(const QString &value) {
  if (value == "KnownPoints") return ObjectOrientedSetupMethod::KnownPoints;
  if (value == "PointEdgeSurface") return ObjectOrientedSetupMethod::PointEdgeSurface;
}
ObjectOrientedSetupMethod parse<ObjectOrientedSetupMethod>(const QDomElement &element) {
  return fromStringObjectOrientedSetupMethod(element.text());
}
ObjectOrientedSetupMethod parse<ObjectOrientedSetupMethod>(const QDomAttr &attribute) {
  return fromStringObjectOrientedSetupMethod(attribute.value());
}

DatumType fromStringDatumType(const QString &value) {
  if (value == "NoDatum") return DatumType::NoDatum;
  if (value == "SevenParameter") return DatumType::SevenParameter;
  if (value == "ThreeParameter") return DatumType::ThreeParameter;
  if (value == "GridDatum") return DatumType::GridDatum;
  if (value == "RTCMGrid") return DatumType::RTCMGrid;
}
DatumType parse<DatumType>(const QDomElement &element) {
  return fromStringDatumType(element.text());
}
DatumType parse<DatumType>(const QDomAttr &attribute) {
  return fromStringDatumType(attribute.value());
}

ProjectionType fromStringProjectionType(const QString &value) {
  if (value == "NoProjection") return ProjectionType::NoProjection;
  if (value == "ScaleOnly") return ProjectionType::ScaleOnly;
  if (value == "Plane") return ProjectionType::Plane;
  if (value == "Mercator") return ProjectionType::Mercator;
  if (value == "TransverseMercator") return ProjectionType::TransverseMercator;
  if (value == "UniversalTransverseMercator") return ProjectionType::UniversalTransverseMercator;
  if (value == "Lambert1Parallel") return ProjectionType::Lambert1Parallel;
  if (value == "Lambert2Parallel") return ProjectionType::Lambert2Parallel;
  if (value == "ObliqueMercatorAngle") return ProjectionType::ObliqueMercatorAngle;
  if (value == "ObliqueConformalCylindrical") return ProjectionType::ObliqueConformalCylindrical;
  if (value == "ObliqueStereographic") return ProjectionType::ObliqueStereographic;
  if (value == "PolarStereographic") return ProjectionType::PolarStereographic;
  if (value == "RDStereographic") return ProjectionType::RDStereographic;
  if (value == "AlbersEqualAreaConic") return ProjectionType::AlbersEqualAreaConic;
  if (value == "CassiniSoldner") return ProjectionType::CassiniSoldner;
  if (value == "Krovak") return ProjectionType::Krovak;
  if (value == "NewZealandMapGrid") return ProjectionType::NewZealandMapGrid;
  if (value == "UnitedKingdomNationalGrid") return ProjectionType::UnitedKingdomNationalGrid;
  if (value == "Denmark") return ProjectionType::Denmark;
  if (value == "HungarianEOV") return ProjectionType::HungarianEOV;
  if (value == "StereographicDouble") return ProjectionType::StereographicDouble;
  if (value == "RSO") return ProjectionType::RSO;
  if (value == "UPSNorth") return ProjectionType::UPSNorth;
  if (value == "UPSSouth") return ProjectionType::UPSSouth;
  if (value == "ProjectionGrid") return ProjectionType::ProjectionGrid;
  if (value == "SnakeGrid") return ProjectionType::SnakeGrid;
  if (value == "SCAPICustom") return ProjectionType::SCAPICustom;
}
ProjectionType parse<ProjectionType>(const QDomElement &element) {
  return fromStringProjectionType(element.text());
}
ProjectionType parse<ProjectionType>(const QDomAttr &attribute) {
  return fromStringProjectionType(attribute.value());
}

AzimuthOriginAtType fromStringAzimuthOriginAtType(const QString &value) {
  if (value == "Equator") return AzimuthOriginAtType::Equator;
  if (value == "ProjectionCentre") return AzimuthOriginAtType::ProjectionCentre;
}
AzimuthOriginAtType parse<AzimuthOriginAtType>(const QDomElement &element) {
  return fromStringAzimuthOriginAtType(element.text());
}
AzimuthOriginAtType parse<AzimuthOriginAtType>(const QDomAttr &attribute) {
  return fromStringAzimuthOriginAtType(attribute.value());
}

DenmarkAreaType fromStringDenmarkAreaType(const QString &value) {
  if (value == "None") return DenmarkAreaType::None;
  if (value == "Zeeland") return DenmarkAreaType::Zeeland;
  if (value == "Jutland") return DenmarkAreaType::Jutland;
  if (value == "Bornholm") return DenmarkAreaType::Bornholm;
}
DenmarkAreaType parse<DenmarkAreaType>(const QDomElement &element) {
  return fromStringDenmarkAreaType(element.text());
}
DenmarkAreaType parse<DenmarkAreaType>(const QDomAttr &attribute) {
  return fromStringDenmarkAreaType(attribute.value());
}

GridOrientType fromStringGridOrientType(const QString &value) {
  if (value == "IncreasingNorthEast") return GridOrientType::IncreasingNorthEast;
  if (value == "IncreasingSouthWest") return GridOrientType::IncreasingSouthWest;
  if (value == "IncreasingNorthWest") return GridOrientType::IncreasingNorthWest;
  if (value == "IncreasingSouthEast") return GridOrientType::IncreasingSouthEast;
}
GridOrientType parse<GridOrientType>(const QDomElement &element) {
  return fromStringGridOrientType(element.text());
}
GridOrientType parse<GridOrientType>(const QDomAttr &attribute) {
  return fromStringGridOrientType(attribute.value());
}

HorizAdjType fromStringHorizAdjType(const QString &value) {
  if (value == "NoAdjustment") return HorizAdjType::NoAdjustment;
  if (value == "PlaneAdjustment") return HorizAdjType::PlaneAdjustment;
}
HorizAdjType parse<HorizAdjType>(const QDomElement &element) {
  return fromStringHorizAdjType(element.text());
}
HorizAdjType parse<HorizAdjType>(const QDomAttr &attribute) {
  return fromStringHorizAdjType(attribute.value());
}

VertAdjType fromStringVertAdjType(const QString &value) {
  if (value == "NoAdjustment") return VertAdjType::NoAdjustment;
  if (value == "InclinedPlane") return VertAdjType::InclinedPlane;
  if (value == "GeoidModel") return VertAdjType::GeoidModel;
  if (value == "GeoidModelAndInclinedPlane") return VertAdjType::GeoidModelAndInclinedPlane;
}
VertAdjType parse<VertAdjType>(const QDomElement &element) {
  return fromStringVertAdjType(element.text());
}
VertAdjType parse<VertAdjType>(const QDomAttr &attribute) {
  return fromStringVertAdjType(attribute.value());
}

LocalSiteType fromStringLocalSiteType(const QString &value) {
  if (value == "Grid") return LocalSiteType::Grid;
  if (value == "KeyedInGroundScaleFactor") return LocalSiteType::KeyedInGroundScaleFactor;
  if (value == "CalculatedGroundScaleFactor") return LocalSiteType::CalculatedGroundScaleFactor;
}
LocalSiteType parse<LocalSiteType>(const QDomElement &element) {
  return fromStringLocalSiteType(element.text());
}
LocalSiteType parse<LocalSiteType>(const QDomAttr &attribute) {
  return fromStringLocalSiteType(attribute.value());
}

DistanceDisplayType fromStringDistanceDisplayType(const QString &value) {
  if (value == "GridDistance") return DistanceDisplayType::GridDistance;
  if (value == "GroundDistance") return DistanceDisplayType::GroundDistance;
  if (value == "EllipsoidDistance") return DistanceDisplayType::EllipsoidDistance;
}
DistanceDisplayType parse<DistanceDisplayType>(const QDomElement &element) {
  return fromStringDistanceDisplayType(element.text());
}
DistanceDisplayType parse<DistanceDisplayType>(const QDomAttr &attribute) {
  return fromStringDistanceDisplayType(attribute.value());
}

CalibDimensionType fromStringCalibDimensionType(const QString &value) {
  if (value == "0D") return CalibDimensionType::0D;
  if (value == "1D") return CalibDimensionType::1D;
  if (value == "2D") return CalibDimensionType::2D;
  if (value == "3D") return CalibDimensionType::3D;
}
CalibDimensionType parse<CalibDimensionType>(const QDomElement &element) {
  return fromStringCalibDimensionType(element.text());
}
CalibDimensionType parse<CalibDimensionType>(const QDomAttr &attribute) {
  return fromStringCalibDimensionType(attribute.value());
}

MagneticSensorCalibDimensionType fromStringMagneticSensorCalibDimensionType(const QString &value) {
  if (value == "2D") return MagneticSensorCalibDimensionType::2D;
  if (value == "3D") return MagneticSensorCalibDimensionType::3D;
}
MagneticSensorCalibDimensionType parse<MagneticSensorCalibDimensionType>(const QDomElement &element) {
  return fromStringMagneticSensorCalibDimensionType(element.text());
}
MagneticSensorCalibDimensionType parse<MagneticSensorCalibDimensionType>(const QDomAttr &attribute) {
  return fromStringMagneticSensorCalibDimensionType(attribute.value());
}

AntennaMeasType fromStringAntennaMeasType(const QString &value) {
  if (value == "Corrected") return AntennaMeasType::Corrected;
  if (value == "Raw") return AntennaMeasType::Raw;
}
AntennaMeasType parse<AntennaMeasType>(const QDomElement &element) {
  return fromStringAntennaMeasType(element.text());
}
AntennaMeasType parse<AntennaMeasType>(const QDomAttr &attribute) {
  return fromStringAntennaMeasType(attribute.value());
}

SurveyEventType fromStringSurveyEventType(const QString &value) {
  if (value == "StartBaseSurvey") return SurveyEventType::StartBaseSurvey;
  if (value == "StartRoverSurvey") return SurveyEventType::StartRoverSurvey;
  if (value == "AbortSurvey") return SurveyEventType::AbortSurvey;
  if (value == "EndSurvey") return SurveyEventType::EndSurvey;
  if (value == "BaseStarted") return SurveyEventType::BaseStarted;
  if (value == "ReceiverModeSetError") return SurveyEventType::ReceiverModeSetError;
  if (value == "CommunicationsError") return SurveyEventType::CommunicationsError;
  if (value == "InfillSystemAdopted") return SurveyEventType::InfillSystemAdopted;
  if (value == "RealtimeSystemAdopted") return SurveyEventType::RealtimeSystemAdopted;
  if (value == "StartContinuous") return SurveyEventType::StartContinuous;
  if (value == "EndContinuous") return SurveyEventType::EndContinuous;
}
SurveyEventType parse<SurveyEventType>(const QDomElement &element) {
  return fromStringSurveyEventType(element.text());
}
SurveyEventType parse<SurveyEventType>(const QDomAttr &attribute) {
  return fromStringSurveyEventType(attribute.value());
}

ContTriggerMethodType fromStringContTriggerMethodType(const QString &value) {
  if (value == "Distance") return ContTriggerMethodType::Distance;
  if (value == "Time") return ContTriggerMethodType::Time;
  if (value == "DistanceAndTime") return ContTriggerMethodType::DistanceAndTime;
  if (value == "DistanceOrTime") return ContTriggerMethodType::DistanceOrTime;
  if (value == "StopAndGo") return ContTriggerMethodType::StopAndGo;
}
ContTriggerMethodType parse<ContTriggerMethodType>(const QDomElement &element) {
  return fromStringContTriggerMethodType(element.text());
}
ContTriggerMethodType parse<ContTriggerMethodType>(const QDomAttr &attribute) {
  return fromStringContTriggerMethodType(attribute.value());
}

ContOffsetType fromStringContOffsetType(const QString &value) {
  if (value == "None") return ContOffsetType::None;
  if (value == "One") return ContOffsetType::One;
  if (value == "Two") return ContOffsetType::Two;
}
ContOffsetType parse<ContOffsetType>(const QDomElement &element) {
  return fromStringContOffsetType(element.text());
}
ContOffsetType parse<ContOffsetType>(const QDomAttr &attribute) {
  return fromStringContOffsetType(attribute.value());
}

ConstOffsetAppliedType fromStringConstOffsetAppliedType(const QString &value) {
  if (value == "Horizontal") return ConstOffsetAppliedType::Horizontal;
  if (value == "Slope") return ConstOffsetAppliedType::Slope;
  if (value == "SlopePrevious") return ConstOffsetAppliedType::SlopePrevious;
  if (value == "SlopeNext") return ConstOffsetAppliedType::SlopeNext;
}
ConstOffsetAppliedType parse<ConstOffsetAppliedType>(const QDomElement &element) {
  return fromStringConstOffsetAppliedType(element.text());
}
ConstOffsetAppliedType parse<ConstOffsetAppliedType>(const QDomAttr &attribute) {
  return fromStringConstOffsetAppliedType(attribute.value());
}

ConstVertOffsetAppliedType fromStringConstVertOffsetAppliedType(const QString &value) {
  if (value == "PerpendicularToElement") return ConstVertOffsetAppliedType::PerpendicularToElement;
  if (value == "Vertically") return ConstVertOffsetAppliedType::Vertically;
}
ConstVertOffsetAppliedType parse<ConstVertOffsetAppliedType>(const QDomElement &element) {
  return fromStringConstVertOffsetAppliedType(element.text());
}
ConstVertOffsetAppliedType parse<ConstVertOffsetAppliedType>(const QDomAttr &attribute) {
  return fromStringConstVertOffsetAppliedType(attribute.value());
}

InitEventType fromStringInitEventType(const QString &value) {
  if (value == "GainedInitialisation") return InitEventType::GainedInitialisation;
  if (value == "LostInitialisation") return InitEventType::LostInitialisation;
  if (value == "FailedInitialisation") return InitEventType::FailedInitialisation;
  if (value == "BadInitialisation") return InitEventType::BadInitialisation;
  if (value == "HighRMS") return InitEventType::HighRMS;
  if (value == "GoodRMS") return InitEventType::GoodRMS;
  if (value == "UserCancelled") return InitEventType::UserCancelled;
  if (value == "RTKInitialised") return InitEventType::RTKInitialised;
  if (value == "RTKNotInitialised") return InitEventType::RTKNotInitialised;
  if (value == "SucceededInit") return InitEventType::SucceededInit;
  if (value == "RTXConverged") return InitEventType::RTXConverged;
  if (value == "RTXNotConverged") return InitEventType::RTXNotConverged;
}
InitEventType parse<InitEventType>(const QDomElement &element) {
  return fromStringInitEventType(element.text());
}
InitEventType parse<InitEventType>(const QDomAttr &attribute) {
  return fromStringInitEventType(attribute.value());
}

InitialisationType fromStringInitialisationType(const QString &value) {
  if (value == "Plate") return InitialisationType::Plate;
  if (value == "KnownPoint") return InitialisationType::KnownPoint;
  if (value == "NewPoint") return InitialisationType::NewPoint;
  if (value == "OnTheFly") return InitialisationType::OnTheFly;
  if (value == "ResetRTK") return InitialisationType::ResetRTK;
  if (value == "ResetSVTracking") return InitialisationType::ResetSVTracking;
  if (value == "Null") return InitialisationType::Null;
}
InitialisationType parse<InitialisationType>(const QDomElement &element) {
  return fromStringInitialisationType(element.text());
}
InitialisationType parse<InitialisationType>(const QDomAttr &attribute) {
  return fromStringInitialisationType(attribute.value());
}

GpsSurveyType fromStringGpsSurveyType(const QString &value) {
  if (value == "RealTime") return GpsSurveyType::RealTime;
  if (value == "PostProcess") return GpsSurveyType::PostProcess;
  if (value == "Infill") return GpsSurveyType::Infill;
}
GpsSurveyType parse<GpsSurveyType>(const QDomElement &element) {
  return fromStringGpsSurveyType(element.text());
}
GpsSurveyType parse<GpsSurveyType>(const QDomAttr &attribute) {
  return fromStringGpsSurveyType(attribute.value());
}

StakeoutMethodType fromStringStakeoutMethodType(const QString &value) {
  if (value == "ToThePoint") return StakeoutMethodType::ToThePoint;
  if (value == "FromAPoint") return StakeoutMethodType::FromAPoint;
  if (value == "FromStartPosition") return StakeoutMethodType::FromStartPosition;
  if (value == "FromLastPointStaked") return StakeoutMethodType::FromLastPointStaked;
  if (value == "PointRelativeToAzimuth") return StakeoutMethodType::PointRelativeToAzimuth;
  if (value == "PointOffsetFromPoint") return StakeoutMethodType::PointOffsetFromPoint;
  if (value == "ToTheLine") return StakeoutMethodType::ToTheLine;
  if (value == "ToTheArc") return StakeoutMethodType::ToTheArc;
  if (value == "PointOffsetFromLine") return StakeoutMethodType::PointOffsetFromLine;
  if (value == "PointOffsetFromArc") return StakeoutMethodType::PointOffsetFromArc;
  if (value == "OffsetLine") return StakeoutMethodType::OffsetLine;
  if (value == "OffsetArc") return StakeoutMethodType::OffsetArc;
  if (value == "PointOnLine") return StakeoutMethodType::PointOnLine;
  if (value == "PointOnArc") return StakeoutMethodType::PointOnArc;
  if (value == "IntersectionPointOfArc") return StakeoutMethodType::IntersectionPointOfArc;
  if (value == "CentrePointOfArc") return StakeoutMethodType::CentrePointOfArc;
  if (value == "SlopeFromLine") return StakeoutMethodType::SlopeFromLine;
  if (value == "SlopeFromArc") return StakeoutMethodType::SlopeFromArc;
  if (value == "PointSkewOffsetFromLine") return StakeoutMethodType::PointSkewOffsetFromLine;
  if (value == "PointSkewOffsetFromArc") return StakeoutMethodType::PointSkewOffsetFromArc;
  if (value == "DistanceAlongLine") return StakeoutMethodType::DistanceAlongLine;
  if (value == "StationAndOffset") return StakeoutMethodType::StationAndOffset;
  if (value == "PositionOnRoad") return StakeoutMethodType::PositionOnRoad;
  if (value == "SideSlopeFromAlignment") return StakeoutMethodType::SideSlopeFromAlignment;
  if (value == "StationOnString") return StakeoutMethodType::StationOnString;
  if (value == "NearestOffset") return StakeoutMethodType::NearestOffset;
  if (value == "StationAlongString") return StakeoutMethodType::StationAlongString;
  if (value == "ToTheDTM") return StakeoutMethodType::ToTheDTM;
  if (value == "ToTheElevation") return StakeoutMethodType::ToTheElevation;
  if (value == "StationOnAlignment") return StakeoutMethodType::StationOnAlignment;
  if (value == "StationSkewOffsetFromAlignment") return StakeoutMethodType::StationSkewOffsetFromAlignment;
  if (value == "StationSkewOffsetFromRoad") return StakeoutMethodType::StationSkewOffsetFromRoad;
  if (value == "StationSkewOffsetFromString") return StakeoutMethodType::StationSkewOffsetFromString;
  if (value == "StationOnAdditionalString") return StakeoutMethodType::StationOnAdditionalString;
  if (value == "StationAlongAdditionalString") return StakeoutMethodType::StationAlongAdditionalString;
  if (value == "PositionFromFile") return StakeoutMethodType::PositionFromFile;
  if (value == "ToThePolyline") return StakeoutMethodType::ToThePolyline;
  if (value == "DistanceAlongPolyline") return StakeoutMethodType::DistanceAlongPolyline;
  if (value == "PointsOnPolyline") return StakeoutMethodType::PointsOnPolyline;
  if (value == "PointsOffsetFromPolyline") return StakeoutMethodType::PointsOffsetFromPolyline;
  if (value == "SlopeFromPolyline") return StakeoutMethodType::SlopeFromPolyline;
  if (value == "PointsSkewOffsetFromPolyline") return StakeoutMethodType::PointsSkewOffsetFromPolyline;
}
StakeoutMethodType parse<StakeoutMethodType>(const QDomElement &element) {
  return fromStringStakeoutMethodType(element.text());
}
StakeoutMethodType parse<StakeoutMethodType>(const QDomAttr &attribute) {
  return fromStringStakeoutMethodType(attribute.value());
}

DefineElevationMethodType fromStringDefineElevationMethodType(const QString &value) {
  if (value == "ElevationSlopeFromPoint") return DefineElevationMethodType::ElevationSlopeFromPoint;
  if (value == "ElevationDeltaFromPoint") return DefineElevationMethodType::ElevationDeltaFromPoint;
  if (value == "ElevationSlopeFromLine") return DefineElevationMethodType::ElevationSlopeFromLine;
  if (value == "ElevationDeltaFromLine") return DefineElevationMethodType::ElevationDeltaFromLine;
  if (value == "ElevationSlopeFromArc") return DefineElevationMethodType::ElevationSlopeFromArc;
  if (value == "ElevationDeltaFromArc") return DefineElevationMethodType::ElevationDeltaFromArc;
  if (value == "ElevationSlopeFromAlignment") return DefineElevationMethodType::ElevationSlopeFromAlignment;
  if (value == "ElevationDeltaFromAlignment") return DefineElevationMethodType::ElevationDeltaFromAlignment;
  if (value == "ElevationSlopeFromString") return DefineElevationMethodType::ElevationSlopeFromString;
  if (value == "ElevationDeltaFromString") return DefineElevationMethodType::ElevationDeltaFromString;
  if (value == "ElevationSlopeFromPolyline") return DefineElevationMethodType::ElevationSlopeFromPolyline;
  if (value == "ElevationDeltaFromPolyline") return DefineElevationMethodType::ElevationDeltaFromPolyline;
  if (value == "ElevationKeyIn") return DefineElevationMethodType::ElevationKeyIn;
}
DefineElevationMethodType parse<DefineElevationMethodType>(const QDomElement &element) {
  return fromStringDefineElevationMethodType(element.text());
}
DefineElevationMethodType parse<DefineElevationMethodType>(const QDomAttr &attribute) {
  return fromStringDefineElevationMethodType(attribute.value());
}

SkewMethodType fromStringSkewMethodType(const QString &value) {
  if (value == "SkewByAzimuth") return SkewMethodType::SkewByAzimuth;
  if (value == "SkewByAngleForward") return SkewMethodType::SkewByAngleForward;
  if (value == "SkewByAngleBackward") return SkewMethodType::SkewByAngleBackward;
}
SkewMethodType parse<SkewMethodType>(const QDomElement &element) {
  return fromStringSkewMethodType(element.text());
}
SkewMethodType parse<SkewMethodType>(const QDomAttr &attribute) {
  return fromStringSkewMethodType(attribute.value());
}

HorizontalOffsetMethodType fromStringHorizontalOffsetMethodType(const QString &value) {
  if (value == "Tangential to master") return HorizontalOffsetMethodType::Tangentialtomaster;
  if (value == "Tangential to substring") return HorizontalOffsetMethodType::Tangentialtosubstring;
}
HorizontalOffsetMethodType parse<HorizontalOffsetMethodType>(const QDomElement &element) {
  return fromStringHorizontalOffsetMethodType(element.text());
}
HorizontalOffsetMethodType parse<HorizontalOffsetMethodType>(const QDomAttr &attribute) {
  return fromStringHorizontalOffsetMethodType(attribute.value());
}

EachStationClassType fromStringEachStationClassType(const QString &value) {
  if (value == "StraightToSpiral") return EachStationClassType::StraightToSpiral;
  if (value == "SpiralToArc") return EachStationClassType::SpiralToArc;
  if (value == "ArcToSpiral") return EachStationClassType::ArcToSpiral;
  if (value == "SpiralToStraight") return EachStationClassType::SpiralToStraight;
  if (value == "SpiralToSpiral") return EachStationClassType::SpiralToSpiral;
  if (value == "StraightToArc") return EachStationClassType::StraightToArc;
  if (value == "ArcToStraight") return EachStationClassType::ArcToStraight;
  if (value == "IntersectionPoint") return EachStationClassType::IntersectionPoint;
  if (value == "CrossSection") return EachStationClassType::CrossSection;
  if (value == "VerticalCurveStart") return EachStationClassType::VerticalCurveStart;
  if (value == "VerticalCurveEnd") return EachStationClassType::VerticalCurveEnd;
  if (value == "VerticalPoint") return EachStationClassType::VerticalPoint;
  if (value == "RoadStart") return EachStationClassType::RoadStart;
  if (value == "RoadEnd") return EachStationClassType::RoadEnd;
  if (value == "TemplateAssignment") return EachStationClassType::TemplateAssignment;
  if (value == "SuperelevationStart") return EachStationClassType::SuperelevationStart;
  if (value == "WideningStart") return EachStationClassType::WideningStart;
  if (value == "WideningEnd") return EachStationClassType::WideningEnd;
  if (value == "SuperelevationEnd") return EachStationClassType::SuperelevationEnd;
  if (value == "WideningMaxium") return EachStationClassType::WideningMaxium;
  if (value == "WideningMaximum") return EachStationClassType::WideningMaximum;
  if (value == "SuperelevationMaximum") return EachStationClassType::SuperelevationMaximum;
  if (value == "SuperelevationEqual") return EachStationClassType::SuperelevationEqual;
  if (value == "SuperelevationInterest") return EachStationClassType::SuperelevationInterest;
  if (value == "VerticalSagPoint") return EachStationClassType::VerticalSagPoint;
  if (value == "VerticalSummitPoint") return EachStationClassType::VerticalSummitPoint;
  if (value == "StationEquation") return EachStationClassType::StationEquation;
  if (value == "NoneToArc") return EachStationClassType::NoneToArc;
  if (value == "NoneToStraight") return EachStationClassType::NoneToStraight;
  if (value == "ArcToArcCompound") return EachStationClassType::ArcToArcCompound;
  if (value == "ArcToArcReverse") return EachStationClassType::ArcToArcReverse;
  if (value == "ArcToNone") return EachStationClassType::ArcToNone;
  if (value == "StraightToNone") return EachStationClassType::StraightToNone;
}
EachStationClassType parse<EachStationClassType>(const QDomElement &element) {
  return fromStringEachStationClassType(element.text());
}
EachStationClassType parse<EachStationClassType>(const QDomAttr &attribute) {
  return fromStringEachStationClassType(attribute.value());
}

SideSlopeFromAlignMethodType fromStringSideSlopeFromAlignMethodType(const QString &value) {
  if (value == "OffsetAndElevation") return SideSlopeFromAlignMethodType::OffsetAndElevation;
  if (value == "OffsetAndGrade") return SideSlopeFromAlignMethodType::OffsetAndGrade;
  if (value == "OffsetAndVerticalDistance") return SideSlopeFromAlignMethodType::OffsetAndVerticalDistance;
}
SideSlopeFromAlignMethodType parse<SideSlopeFromAlignMethodType>(const QDomElement &element) {
  return fromStringSideSlopeFromAlignMethodType(element.text());
}
SideSlopeFromAlignMethodType parse<SideSlopeFromAlignMethodType>(const QDomAttr &attribute) {
  return fromStringSideSlopeFromAlignMethodType(attribute.value());
}

SideSlopeType fromStringSideSlopeType(const QString &value) {
  if (value == "HorizontalAndVerticalDistance") return SideSlopeType::HorizontalAndVerticalDistance;
  if (value == "GradeAndSlopeDistance") return SideSlopeType::GradeAndSlopeDistance;
  if (value == "GradeAndHorizontalDistance") return SideSlopeType::GradeAndHorizontalDistance;
}
SideSlopeType parse<SideSlopeType>(const QDomElement &element) {
  return fromStringSideSlopeType(element.text());
}
SideSlopeType parse<SideSlopeType>(const QDomAttr &attribute) {
  return fromStringSideSlopeType(attribute.value());
}

AdjustmentMethodType fromStringAdjustmentMethodType(const QString &value) {
  if (value == "Compass") return AdjustmentMethodType::Compass;
  if (value == "Transit") return AdjustmentMethodType::Transit;
}
AdjustmentMethodType parse<AdjustmentMethodType>(const QDomElement &element) {
  return fromStringAdjustmentMethodType(element.text());
}
AdjustmentMethodType parse<AdjustmentMethodType>(const QDomAttr &attribute) {
  return fromStringAdjustmentMethodType(attribute.value());
}

ErrorDistributionType fromStringErrorDistributionType(const QString &value) {
  if (value == "ProportionalToDistance") return ErrorDistributionType::ProportionalToDistance;
  if (value == "EqualProportions") return ErrorDistributionType::EqualProportions;
  if (value == "None") return ErrorDistributionType::None;
}
ErrorDistributionType parse<ErrorDistributionType>(const QDomElement &element) {
  return fromStringErrorDistributionType(element.text());
}
ErrorDistributionType parse<ErrorDistributionType>(const QDomAttr &attribute) {
  return fromStringErrorDistributionType(attribute.value());
}

ClosureStatusType fromStringClosureStatusType(const QString &value) {
  if (value == "NotAdjusted") return ClosureStatusType::NotAdjusted;
  if (value == "Closed") return ClosureStatusType::Closed;
  if (value == "Adjusted") return ClosureStatusType::Adjusted;
}
ClosureStatusType parse<ClosureStatusType>(const QDomElement &element) {
  return fromStringClosureStatusType(element.text());
}
ClosureStatusType parse<ClosureStatusType>(const QDomAttr &attribute) {
  return fromStringClosureStatusType(attribute.value());
}

DistUnitsType fromStringDistUnitsType(const QString &value) {
  if (value == "Metres") return DistUnitsType::Metres;
  if (value == "InternationalFeet") return DistUnitsType::InternationalFeet;
  if (value == "USSurveyFeet") return DistUnitsType::USSurveyFeet;
  if (value == "Pixels") return DistUnitsType::Pixels;
}
DistUnitsType parse<DistUnitsType>(const QDomElement &element) {
  return fromStringDistUnitsType(element.text());
}
DistUnitsType parse<DistUnitsType>(const QDomAttr &attribute) {
  return fromStringDistUnitsType(attribute.value());
}

AngleUnitsType fromStringAngleUnitsType(const QString &value) {
  if (value == "DMSDegrees") return AngleUnitsType::DMSDegrees;
  if (value == "DecimalDegrees") return AngleUnitsType::DecimalDegrees;
  if (value == "Gons") return AngleUnitsType::Gons;
  if (value == "Mils") return AngleUnitsType::Mils;
  if (value == "QuadrantBearings") return AngleUnitsType::QuadrantBearings;
}
AngleUnitsType parse<AngleUnitsType>(const QDomElement &element) {
  return fromStringAngleUnitsType(element.text());
}
AngleUnitsType parse<AngleUnitsType>(const QDomAttr &attribute) {
  return fromStringAngleUnitsType(attribute.value());
}

AzimuthFormatType fromStringAzimuthFormatType(const QString &value) {
  if (value == "Azimuth") return AzimuthFormatType::Azimuth;
  if (value == "QuadrantBearings") return AzimuthFormatType::QuadrantBearings;
}
AzimuthFormatType parse<AzimuthFormatType>(const QDomElement &element) {
  return fromStringAzimuthFormatType(element.text());
}
AzimuthFormatType parse<AzimuthFormatType>(const QDomAttr &attribute) {
  return fromStringAzimuthFormatType(attribute.value());
}

LatLongUnitsType fromStringLatLongUnitsType(const QString &value) {
  if (value == "DMSDegrees") return LatLongUnitsType::DMSDegrees;
  if (value == "DecimalDegrees") return LatLongUnitsType::DecimalDegrees;
}
LatLongUnitsType parse<LatLongUnitsType>(const QDomElement &element) {
  return fromStringLatLongUnitsType(element.text());
}
LatLongUnitsType parse<LatLongUnitsType>(const QDomAttr &attribute) {
  return fromStringLatLongUnitsType(attribute.value());
}

CoordOrderType fromStringCoordOrderType(const QString &value) {
  if (value == "North-East-Elevation") return CoordOrderType::North-East-Elevation;
  if (value == "East-North-Elevation") return CoordOrderType::East-North-Elevation;
  if (value == "Y-X-Z") return CoordOrderType::Y-X-Z;
  if (value == "X-Y-Z") return CoordOrderType::X-Y-Z;
  if (value == "XYZ_CAD") return CoordOrderType::XYZ_CAD;
}
CoordOrderType parse<CoordOrderType>(const QDomElement &element) {
  return fromStringCoordOrderType(element.text());
}
CoordOrderType parse<CoordOrderType>(const QDomAttr &attribute) {
  return fromStringCoordOrderType(attribute.value());
}

TempUnitsType fromStringTempUnitsType(const QString &value) {
  if (value == "Celsius") return TempUnitsType::Celsius;
  if (value == "Fahrenheit") return TempUnitsType::Fahrenheit;
}
TempUnitsType parse<TempUnitsType>(const QDomElement &element) {
  return fromStringTempUnitsType(element.text());
}
TempUnitsType parse<TempUnitsType>(const QDomAttr &attribute) {
  return fromStringTempUnitsType(attribute.value());
}

PressUnitsType fromStringPressUnitsType(const QString &value) {
  if (value == "MilliBar") return PressUnitsType::MilliBar;
  if (value == "InchHg") return PressUnitsType::InchHg;
  if (value == "mmHg") return PressUnitsType::mmHg;
}
PressUnitsType parse<PressUnitsType>(const QDomElement &element) {
  return fromStringPressUnitsType(element.text());
}
PressUnitsType parse<PressUnitsType>(const QDomAttr &attribute) {
  return fromStringPressUnitsType(attribute.value());
}

GradeUnitsType fromStringGradeUnitsType(const QString &value) {
  if (value == "Percentage") return GradeUnitsType::Percentage;
  if (value == "RatioRiseRun") return GradeUnitsType::RatioRiseRun;
  if (value == "RatioRunRise") return GradeUnitsType::RatioRunRise;
  if (value == "Angle") return GradeUnitsType::Angle;
}
GradeUnitsType parse<GradeUnitsType>(const QDomElement &element) {
  return fromStringGradeUnitsType(element.text());
}
GradeUnitsType parse<GradeUnitsType>(const QDomAttr &attribute) {
  return fromStringGradeUnitsType(attribute.value());
}

AreaUnitsType fromStringAreaUnitsType(const QString &value) {
  if (value == "SquareMetres") return AreaUnitsType::SquareMetres;
  if (value == "SquareMiles") return AreaUnitsType::SquareMiles;
  if (value == "SquareFeet") return AreaUnitsType::SquareFeet;
  if (value == "SquareUSSurveyFeet") return AreaUnitsType::SquareUSSurveyFeet;
  if (value == "Acres") return AreaUnitsType::Acres;
  if (value == "Hectares") return AreaUnitsType::Hectares;
  if (value == "SquareYards") return AreaUnitsType::SquareYards;
  if (value == "SquareUSSurveyYards") return AreaUnitsType::SquareUSSurveyYards;
}
AreaUnitsType parse<AreaUnitsType>(const QDomElement &element) {
  return fromStringAreaUnitsType(element.text());
}
AreaUnitsType parse<AreaUnitsType>(const QDomAttr &attribute) {
  return fromStringAreaUnitsType(attribute.value());
}

VolumeUnitsType fromStringVolumeUnitsType(const QString &value) {
  if (value == "CubicMetres") return VolumeUnitsType::CubicMetres;
  if (value == "CubicFeet") return VolumeUnitsType::CubicFeet;
  if (value == "CubicUSSurveyFeet") return VolumeUnitsType::CubicUSSurveyFeet;
  if (value == "CubicYards") return VolumeUnitsType::CubicYards;
  if (value == "CubicUSSurveyYards") return VolumeUnitsType::CubicUSSurveyYards;
  if (value == "AcreFeet") return VolumeUnitsType::AcreFeet;
  if (value == "USAcreFeet") return VolumeUnitsType::USAcreFeet;
}
VolumeUnitsType parse<VolumeUnitsType>(const QDomElement &element) {
  return fromStringVolumeUnitsType(element.text());
}
VolumeUnitsType parse<VolumeUnitsType>(const QDomAttr &attribute) {
  return fromStringVolumeUnitsType(attribute.value());
}

StationingFormatType fromStringStationingFormatType(const QString &value) {
  if (value == "1000.0") return StationingFormatType::1000.0;
  if (value == "10+00.0") return StationingFormatType::10+00.0;
  if (value == "1+000.0") return StationingFormatType::1+000.0;
  if (value == "StationIndex") return StationingFormatType::StationIndex;
}
StationingFormatType parse<StationingFormatType>(const QDomElement &element) {
  return fromStringStationingFormatType(element.text());
}
StationingFormatType parse<StationingFormatType>(const QDomAttr &attribute) {
  return fromStringStationingFormatType(attribute.value());
}

DistanceDPsType fromStringDistanceDPsType(const QString &value) {
  if (value == "0") return DistanceDPsType::0;
  if (value == "1") return DistanceDPsType::1;
  if (value == "2") return DistanceDPsType::2;
  if (value == "3") return DistanceDPsType::3;
  if (value == "4") return DistanceDPsType::4;
  if (value == "8") return DistanceDPsType::8;
  if (value == "16") return DistanceDPsType::16;
  if (value == "32") return DistanceDPsType::32;
}
DistanceDPsType parse<DistanceDPsType>(const QDomElement &element) {
  return fromStringDistanceDPsType(element.text());
}
DistanceDPsType parse<DistanceDPsType>(const QDomAttr &attribute) {
  return fromStringDistanceDPsType(attribute.value());
}

AngleDPs fromStringAngleDPs(const QString &value) {
  if (value == "0") return AngleDPs::0;
  if (value == "1") return AngleDPs::1;
  if (value == "3") return AngleDPs::3;
  if (value == "4") return AngleDPs::4;
  if (value == "5") return AngleDPs::5;
}
AngleDPs parse<AngleDPs>(const QDomElement &element) {
  return fromStringAngleDPs(element.text());
}
AngleDPs parse<AngleDPs>(const QDomAttr &attribute) {
  return fromStringAngleDPs(attribute.value());
}

AveragingType fromStringAveragingType(const QString &value) {
  if (value == "Weighted") return AveragingType::Weighted;
  if (value == "Unweighted") return AveragingType::Unweighted;
}
AveragingType parse<AveragingType>(const QDomElement &element) {
  return fromStringAveragingType(element.text());
}
AveragingType parse<AveragingType>(const QDomAttr &attribute) {
  return fromStringAveragingType(attribute.value());
}

VerticalAngleType fromStringVerticalAngleType(const QString &value) {
  if (value == "VerticalAngle") return VerticalAngleType::VerticalAngle;
  if (value == "Inclination") return VerticalAngleType::Inclination;
}
VerticalAngleType parse<VerticalAngleType>(const QDomElement &element) {
  return fromStringVerticalAngleType(element.text());
}
VerticalAngleType parse<VerticalAngleType>(const QDomAttr &attribute) {
  return fromStringVerticalAngleType(attribute.value());
}

TimeFormatType fromStringTimeFormatType(const QString &value) {
  if (value == "Local") return TimeFormatType::Local;
  if (value == "UTC") return TimeFormatType::UTC;
  if (value == "GPSWeekSec") return TimeFormatType::GPSWeekSec;
}
TimeFormatType parse<TimeFormatType>(const QDomElement &element) {
  return fromStringTimeFormatType(element.text());
}
TimeFormatType parse<TimeFormatType>(const QDomAttr &attribute) {
  return fromStringTimeFormatType(attribute.value());
}

MassUnitsType fromStringMassUnitsType(const QString &value) {
  if (value == "Kilograms") return MassUnitsType::Kilograms;
  if (value == "Grams") return MassUnitsType::Grams;
  if (value == "Kilograms") return MassUnitsType::Kilograms;
  if (value == "MetricTons") return MassUnitsType::MetricTons;
  if (value == "Ounces") return MassUnitsType::Ounces;
  if (value == "Pounds") return MassUnitsType::Pounds;
  if (value == "Stone") return MassUnitsType::Stone;
  if (value == "ImperialTons") return MassUnitsType::ImperialTons;
  if (value == "USTons") return MassUnitsType::USTons;
}
MassUnitsType parse<MassUnitsType>(const QDomElement &element) {
  return fromStringMassUnitsType(element.text());
}
MassUnitsType parse<MassUnitsType>(const QDomAttr &attribute) {
  return fromStringMassUnitsType(attribute.value());
}

AzimuthType fromStringAzimuthType(const QString &value) {
  if (value == "Grid") return AzimuthType::Grid;
  if (value == "Magnetic") return AzimuthType::Magnetic;
  if (value == "Local") return AzimuthType::Local;
  if (value == "WGS84") return AzimuthType::WGS84;
  if (value == "Sun") return AzimuthType::Sun;
}
AzimuthType parse<AzimuthType>(const QDomElement &element) {
  return fromStringAzimuthType(element.text());
}
AzimuthType parse<AzimuthType>(const QDomAttr &attribute) {
  return fromStringAzimuthType(attribute.value());
}

OrientationType fromStringOrientationType(const QString &value) {
  if (value == "Vertical") return OrientationType::Vertical;
  if (value == "VerticalTiltError") return OrientationType::VerticalTiltError;
  if (value == "MagneticTiltComp") return OrientationType::MagneticTiltComp;
  if (value == "InertialTiltComp") return OrientationType::InertialTiltComp;
}
OrientationType parse<OrientationType>(const QDomElement &element) {
  return fromStringOrientationType(element.text());
}
OrientationType parse<OrientationType>(const QDomAttr &attribute) {
  return fromStringOrientationType(attribute.value());
}

IMUAlignmentType fromStringIMUAlignmentType(const QString &value) {
  if (value == "NotAvailable") return IMUAlignmentType::NotAvailable;
  if (value == "Unaligned") return IMUAlignmentType::Unaligned;
  if (value == "Coarse") return IMUAlignmentType::Coarse;
  if (value == "Fine") return IMUAlignmentType::Fine;
}
IMUAlignmentType parse<IMUAlignmentType>(const QDomElement &element) {
  return fromStringIMUAlignmentType(element.text());
}
IMUAlignmentType parse<IMUAlignmentType>(const QDomAttr &attribute) {
  return fromStringIMUAlignmentType(attribute.value());
}

DistanceType fromStringDistanceType(const QString &value) {
  if (value == "Grid") return DistanceType::Grid;
  if (value == "Ground") return DistanceType::Ground;
  if (value == "Ellipsoid") return DistanceType::Ellipsoid;
}
DistanceType parse<DistanceType>(const QDomElement &element) {
  return fromStringDistanceType(element.text());
}
DistanceType parse<DistanceType>(const QDomAttr &attribute) {
  return fromStringDistanceType(attribute.value());
}

AttributeType fromStringAttributeType(const QString &value) {
  if (value == "Numeric") return AttributeType::Numeric;
  if (value == "Text") return AttributeType::Text;
  if (value == "Menu") return AttributeType::Menu;
  if (value == "Date") return AttributeType::Date;
  if (value == "Time") return AttributeType::Time;
  if (value == "File") return AttributeType::File;
  if (value == "Integer") return AttributeType::Integer;
  if (value == "Photo") return AttributeType::Photo;
}
AttributeType parse<AttributeType>(const QDomElement &element) {
  return fromStringAttributeType(element.text());
}
AttributeType parse<AttributeType>(const QDomAttr &attribute) {
  return fromStringAttributeType(attribute.value());
}

ComputeAzimuthMethodType fromStringComputeAzimuthMethodType(const QString &value) {
  if (value == "BetweenTwoPoints") return ComputeAzimuthMethodType::BetweenTwoPoints;
  if (value == "BisectedAzimuths") return ComputeAzimuthMethodType::BisectedAzimuths;
  if (value == "BisectedCorner") return ComputeAzimuthMethodType::BisectedCorner;
  if (value == "AzimuthPlusTurnedAngle") return ComputeAzimuthMethodType::AzimuthPlusTurnedAngle;
  if (value == "AzimuthToLineOffset") return ComputeAzimuthMethodType::AzimuthToLineOffset;
}
ComputeAzimuthMethodType parse<ComputeAzimuthMethodType>(const QDomElement &element) {
  return fromStringComputeAzimuthMethodType(element.text());
}
ComputeAzimuthMethodType parse<ComputeAzimuthMethodType>(const QDomAttr &attribute) {
  return fromStringComputeAzimuthMethodType(attribute.value());
}

ComputeDistMethodType fromStringComputeDistMethodType(const QString &value) {
  if (value == "BetweenTwoPoints") return ComputeDistMethodType::BetweenTwoPoints;
  if (value == "BetweenPointAndLine") return ComputeDistMethodType::BetweenPointAndLine;
  if (value == "BetweenPointAndArc") return ComputeDistMethodType::BetweenPointAndArc;
}
ComputeDistMethodType parse<ComputeDistMethodType>(const QDomElement &element) {
  return fromStringComputeDistMethodType(element.text());
}
ComputeDistMethodType parse<ComputeDistMethodType>(const QDomAttr &attribute) {
  return fromStringComputeDistMethodType(attribute.value());
}

CogoTranslationMethodType fromStringCogoTranslationMethodType(const QString &value) {
  if (value == "EnteredDeltas") return CogoTranslationMethodType::EnteredDeltas;
  if (value == "TwoPoints") return CogoTranslationMethodType::TwoPoints;
}
CogoTranslationMethodType parse<CogoTranslationMethodType>(const QDomElement &element) {
  return fromStringCogoTranslationMethodType(element.text());
}
CogoTranslationMethodType parse<CogoTranslationMethodType>(const QDomAttr &attribute) {
  return fromStringCogoTranslationMethodType(attribute.value());
}

PrecisionUnitsType fromStringPrecisionUnitsType(const QString &value) {
  if (value == "1Sigma") return PrecisionUnitsType::1Sigma;
  if (value == "95Percent") return PrecisionUnitsType::95Percent;
  if (value == "99Percent") return PrecisionUnitsType::99Percent;
  if (value == "DRMS") return PrecisionUnitsType::DRMS;
}
PrecisionUnitsType parse<PrecisionUnitsType>(const QDomElement &element) {
  return fromStringPrecisionUnitsType(element.text());
}
PrecisionUnitsType parse<PrecisionUnitsType>(const QDomAttr &attribute) {
  return fromStringPrecisionUnitsType(attribute.value());
}

InstTargetMeasurementMethodType fromStringInstTargetMeasurementMethodType(const QString &value) {
  if (value == "TrueHeight") return InstTargetMeasurementMethodType::TrueHeight;
  if (value == "BottomNotch") return InstTargetMeasurementMethodType::BottomNotch;
  if (value == "SXNotch") return InstTargetMeasurementMethodType::SXNotch;
}
InstTargetMeasurementMethodType parse<InstTargetMeasurementMethodType>(const QDomElement &element) {
  return fromStringInstTargetMeasurementMethodType(element.text());
}
InstTargetMeasurementMethodType parse<InstTargetMeasurementMethodType>(const QDomAttr &attribute) {
  return fromStringInstTargetMeasurementMethodType(attribute.value());
}

ScanType fromStringScanType(const QString &value) {
  if (value == "ScanFullCircle") return ScanType::ScanFullCircle;
  if (value == "ScanRectangle") return ScanType::ScanRectangle;
  if (value == "ScanPolygon") return ScanType::ScanPolygon;
  if (value == "ScanFullDome") return ScanType::ScanFullDome;
  if (value == "ScanHalfDome") return ScanType::ScanHalfDome;
  if (value == "ScanRectangleBySides") return ScanType::ScanRectangleBySides;
}
ScanType parse<ScanType>(const QDomElement &element) {
  return fromStringScanType(element.text());
}
ScanType parse<ScanType>(const QDomAttr &attribute) {
  return fromStringScanType(attribute.value());
}

RectFrameComplementType fromStringRectFrameComplementType(const QString &value) {
  if (value == "NoRectFrameComplement") return RectFrameComplementType::NoRectFrameComplement;
  if (value == "SmallRectFrameComplement") return RectFrameComplementType::SmallRectFrameComplement;
  if (value == "LargeRectFrameComplement") return RectFrameComplementType::LargeRectFrameComplement;
}
RectFrameComplementType parse<RectFrameComplementType>(const QDomElement &element) {
  return fromStringRectFrameComplementType(element.text());
}
RectFrameComplementType parse<RectFrameComplementType>(const QDomAttr &attribute) {
  return fromStringRectFrameComplementType(attribute.value());
}

PolarFrameType fromStringPolarFrameType(const QString &value) {
  if (value == "NoPolarFrame") return PolarFrameType::NoPolarFrame;
  if (value == "ZenithPolarFrame") return PolarFrameType::ZenithPolarFrame;
  if (value == "NadirPolarFrame") return PolarFrameType::NadirPolarFrame;
}
PolarFrameType parse<PolarFrameType>(const QDomElement &element) {
  return fromStringPolarFrameType(element.text());
}
PolarFrameType parse<PolarFrameType>(const QDomAttr &attribute) {
  return fromStringPolarFrameType(attribute.value());
}

PrecisionsSourceType fromStringPrecisionsSourceType(const QString &value) {
  if (value == "UserEntered") return PrecisionsSourceType::UserEntered;
  if (value == "FromInstrument") return PrecisionsSourceType::FromInstrument;
}
PrecisionsSourceType parse<PrecisionsSourceType>(const QDomElement &element) {
  return fromStringPrecisionsSourceType(element.text());
}
PrecisionsSourceType parse<PrecisionsSourceType>(const QDomAttr &attribute) {
  return fromStringPrecisionsSourceType(attribute.value());
}

LevelLoopMethodType fromStringLevelLoopMethodType(const QString &value) {
  if (value == "BF") return LevelLoopMethodType::BF;
  if (value == "BFFB") return LevelLoopMethodType::BFFB;
}
LevelLoopMethodType parse<LevelLoopMethodType>(const QDomElement &element) {
  return fromStringLevelLoopMethodType(element.text());
}
LevelLoopMethodType parse<LevelLoopMethodType>(const QDomAttr &attribute) {
  return fromStringLevelLoopMethodType(attribute.value());
}

StationSetupBacksightObservationUseType fromStringStationSetupBacksightObservationUseType(const QString &value) {
  if (value == "NotUsed") return StationSetupBacksightObservationUseType::NotUsed;
  if (value == "VerticalOnly") return StationSetupBacksightObservationUseType::VerticalOnly;
  if (value == "HorizontalOnly") return StationSetupBacksightObservationUseType::HorizontalOnly;
  if (value == "HorizontalAndVertical") return StationSetupBacksightObservationUseType::HorizontalAndVertical;
}
StationSetupBacksightObservationUseType parse<StationSetupBacksightObservationUseType>(const QDomElement &element) {
  return fromStringStationSetupBacksightObservationUseType(element.text());
}
StationSetupBacksightObservationUseType parse<StationSetupBacksightObservationUseType>(const QDomAttr &attribute) {
  return fromStringStationSetupBacksightObservationUseType(attribute.value());
}

AreaEntityElementType fromStringAreaEntityElementType(const QString &value) {
  if (value == "Line") return AreaEntityElementType::Line;
  if (value == "Arc") return AreaEntityElementType::Arc;
}
AreaEntityElementType parse<AreaEntityElementType>(const QDomElement &element) {
  return fromStringAreaEntityElementType(element.text());
}
AreaEntityElementType parse<AreaEntityElementType>(const QDomAttr &attribute) {
  return fromStringAreaEntityElementType(attribute.value());
}

TransformationMethodType fromStringTransformationMethodType(const QString &value) {
  if (value == "Line") return TransformationMethodType::Line;
  if (value == "Helmert") return TransformationMethodType::Helmert;
  if (value == "SevenParameter") return TransformationMethodType::SevenParameter;
}
TransformationMethodType parse<TransformationMethodType>(const QDomElement &element) {
  return fromStringTransformationMethodType(element.text());
}
TransformationMethodType parse<TransformationMethodType>(const QDomAttr &attribute) {
  return fromStringTransformationMethodType(attribute.value());
}

TransformationVerticalAdjustmentMethodType fromStringTransformationVerticalAdjustmentMethodType(const QString &value) {
  if (value == "NoAdjustment") return TransformationVerticalAdjustmentMethodType::NoAdjustment;
  if (value == "ConstantAdjustment") return TransformationVerticalAdjustmentMethodType::ConstantAdjustment;
  if (value == "InclinedPlane") return TransformationVerticalAdjustmentMethodType::InclinedPlane;
}
TransformationVerticalAdjustmentMethodType parse<TransformationVerticalAdjustmentMethodType>(const QDomElement &element) {
  return fromStringTransformationVerticalAdjustmentMethodType(element.text());
}
TransformationVerticalAdjustmentMethodType parse<TransformationVerticalAdjustmentMethodType>(const QDomAttr &attribute) {
  return fromStringTransformationVerticalAdjustmentMethodType(attribute.value());
}

ScaleApplicationMethodType fromStringScaleApplicationMethodType(const QString &value) {
  if (value == "Free") return ScaleApplicationMethodType::Free;
  if (value == "FixedToOne") return ScaleApplicationMethodType::FixedToOne;
  if (value == "AlongLocalNorthingAxisOnly") return ScaleApplicationMethodType::AlongLocalNorthingAxisOnly;
}
ScaleApplicationMethodType parse<ScaleApplicationMethodType>(const QDomElement &element) {
  return fromStringScaleApplicationMethodType(element.text());
}
ScaleApplicationMethodType parse<ScaleApplicationMethodType>(const QDomAttr &attribute) {
  return fromStringScaleApplicationMethodType(attribute.value());
}

TriangleSolutionMethodType fromStringTriangleSolutionMethodType(const QString &value) {
  if (value == "Side-Side-Side") return TriangleSolutionMethodType::Side-Side-Side;
  if (value == "Angle-Side-Angle") return TriangleSolutionMethodType::Angle-Side-Angle;
  if (value == "Side-Angle-Angle") return TriangleSolutionMethodType::Side-Angle-Angle;
  if (value == "Side-Angle-Side") return TriangleSolutionMethodType::Side-Angle-Side;
  if (value == "Side-Side-Angle") return TriangleSolutionMethodType::Side-Side-Angle;
}
TriangleSolutionMethodType parse<TriangleSolutionMethodType>(const QDomElement &element) {
  return fromStringTriangleSolutionMethodType(element.text());
}
TriangleSolutionMethodType parse<TriangleSolutionMethodType>(const QDomAttr &attribute) {
  return fromStringTriangleSolutionMethodType(attribute.value());
}

ArcSolutionParamOneMethodType fromStringArcSolutionParamOneMethodType(const QString &value) {
  if (value == "Radius") return ArcSolutionParamOneMethodType::Radius;
  if (value == "Delta") return ArcSolutionParamOneMethodType::Delta;
  if (value == "DegreeArc") return ArcSolutionParamOneMethodType::DegreeArc;
  if (value == "DegreeChord") return ArcSolutionParamOneMethodType::DegreeChord;
}
ArcSolutionParamOneMethodType parse<ArcSolutionParamOneMethodType>(const QDomElement &element) {
  return fromStringArcSolutionParamOneMethodType(element.text());
}
ArcSolutionParamOneMethodType parse<ArcSolutionParamOneMethodType>(const QDomAttr &attribute) {
  return fromStringArcSolutionParamOneMethodType(attribute.value());
}

ArcSolutionParamTwoMethodType fromStringArcSolutionParamTwoMethodType(const QString &value) {
  if (value == "Delta") return ArcSolutionParamTwoMethodType::Delta;
  if (value == "Length") return ArcSolutionParamTwoMethodType::Length;
  if (value == "Chord") return ArcSolutionParamTwoMethodType::Chord;
  if (value == "Tangent") return ArcSolutionParamTwoMethodType::Tangent;
  if (value == "External") return ArcSolutionParamTwoMethodType::External;
  if (value == "MidOrdinate") return ArcSolutionParamTwoMethodType::MidOrdinate;
}
ArcSolutionParamTwoMethodType parse<ArcSolutionParamTwoMethodType>(const QDomElement &element) {
  return fromStringArcSolutionParamTwoMethodType(element.text());
}
ArcSolutionParamTwoMethodType parse<ArcSolutionParamTwoMethodType>(const QDomAttr &attribute) {
  return fromStringArcSolutionParamTwoMethodType(attribute.value());
}

ArcLayoutMethodType fromStringArcLayoutMethodType(const QString &value) {
  if (value == "PCDeflection") return ArcLayoutMethodType::PCDeflection;
  if (value == "PIDeflection") return ArcLayoutMethodType::PIDeflection;
  if (value == "TangentOffset") return ArcLayoutMethodType::TangentOffset;
  if (value == "ChordOffset") return ArcLayoutMethodType::ChordOffset;
}
ArcLayoutMethodType parse<ArcLayoutMethodType>(const QDomElement &element) {
  return fromStringArcLayoutMethodType(element.text());
}
ArcLayoutMethodType parse<ArcLayoutMethodType>(const QDomAttr &attribute) {
  return fromStringArcLayoutMethodType(attribute.value());
}

MiningAutostakeMethodType fromStringMiningAutostakeMethodType(const QString &value) {
  if (value == "AutostakeCenterline") return MiningAutostakeMethodType::AutostakeCenterline;
  if (value == "AutostakeGradeline") return MiningAutostakeMethodType::AutostakeGradeline;
  if (value == "AutostakeLaserline") return MiningAutostakeMethodType::AutostakeLaserline;
  if (value == "AutostakeBlasthole") return MiningAutostakeMethodType::AutostakeBlasthole;
  if (value == "AutostakePivotpoint") return MiningAutostakeMethodType::AutostakePivotpoint;
  if (value == "AutostakeProjectline") return MiningAutostakeMethodType::AutostakeProjectline;
  if (value == "AutostakeLaserlineFromCenterline") return MiningAutostakeMethodType::AutostakeLaserlineFromCenterline;
}
MiningAutostakeMethodType parse<MiningAutostakeMethodType>(const QDomElement &element) {
  return fromStringMiningAutostakeMethodType(element.text());
}
MiningAutostakeMethodType parse<MiningAutostakeMethodType>(const QDomAttr &attribute) {
  return fromStringMiningAutostakeMethodType(attribute.value());
}

VolumeComputationMethodType fromStringVolumeComputationMethodType(const QString &value) {
  if (value == "AboveAnElevation") return VolumeComputationMethodType::AboveAnElevation;
  if (value == "VoidVolume") return VolumeComputationMethodType::VoidVolume;
  if (value == "SurfaceToElevation") return VolumeComputationMethodType::SurfaceToElevation;
  if (value == "SurfaceToSurface") return VolumeComputationMethodType::SurfaceToSurface;
  if (value == "StockpileDepression") return VolumeComputationMethodType::StockpileDepression;
  if (value == "SurfaceArea") return VolumeComputationMethodType::SurfaceArea;
}
VolumeComputationMethodType parse<VolumeComputationMethodType>(const QDomElement &element) {
  return fromStringVolumeComputationMethodType(element.text());
}
VolumeComputationMethodType parse<VolumeComputationMethodType>(const QDomAttr &attribute) {
  return fromStringVolumeComputationMethodType(attribute.value());
}

QualityWarningType fromStringQualityWarningType(const QString &value) {
  if (value == "NotSupported") return QualityWarningType::NotSupported;
  if (value == "NotCalibrated") return QualityWarningType::NotCalibrated;
  if (value == "NotChecked") return QualityWarningType::NotChecked;
  if (value == "Yes") return QualityWarningType::Yes;
  if (value == "No") return QualityWarningType::No;
}
QualityWarningType parse<QualityWarningType>(const QDomElement &element) {
  return fromStringQualityWarningType(element.text());
}
QualityWarningType parse<QualityWarningType>(const QDomAttr &attribute) {
  return fromStringQualityWarningType(attribute.value());
}

TiltEventType fromStringTiltEventType(const QString &value) {
  if (value == "Calibration") return TiltEventType::Calibration;
  if (value == "StartSurvey") return TiltEventType::StartSurvey;
}
TiltEventType parse<TiltEventType>(const QDomElement &element) {
  return fromStringTiltEventType(element.text());
}
TiltEventType parse<TiltEventType>(const QDomAttr &attribute) {
  return fromStringTiltEventType(attribute.value());
}

CalibrationMethodType fromStringCalibrationMethodType(const QString &value) {
  if (value == "ToIMU") return CalibrationMethodType::ToIMU;
  if (value == "ToVial") return CalibrationMethodType::ToVial;
}
CalibrationMethodType parse<CalibrationMethodType>(const QDomElement &element) {
  return fromStringCalibrationMethodType(element.text());
}
CalibrationMethodType parse<CalibrationMethodType>(const QDomAttr &attribute) {
  return fromStringCalibrationMethodType(attribute.value());
}

TiltSensorStatusType fromStringTiltSensorStatusType(const QString &value) {
  if (value == "NotInitialised") return TiltSensorStatusType::NotInitialised;
  if (value == "Faulty") return TiltSensorStatusType::Faulty;
  if (value == "NotCalibrated") return TiltSensorStatusType::NotCalibrated;
  if (value == "CalibratedOk") return TiltSensorStatusType::CalibratedOk;
  if (value == "Cancelled") return TiltSensorStatusType::Cancelled;
  if (value == "CalibrationFailed") return TiltSensorStatusType::CalibrationFailed;
  if (value == "CalibrationExpired") return TiltSensorStatusType::CalibrationExpired;
  if (value == "StateUnrecognized") return TiltSensorStatusType::StateUnrecognized;
}
TiltSensorStatusType parse<TiltSensorStatusType>(const QDomElement &element) {
  return fromStringTiltSensorStatusType(element.text());
}
TiltSensorStatusType parse<TiltSensorStatusType>(const QDomAttr &attribute) {
  return fromStringTiltSensorStatusType(attribute.value());
}

CircularObjectMethodType fromStringCircularObjectMethodType(const QString &value) {
  if (value == "BisectTangents") return CircularObjectMethodType::BisectTangents;
  if (value == "CenterPlusTangent") return CircularObjectMethodType::CenterPlusTangent;
}
CircularObjectMethodType parse<CircularObjectMethodType>(const QDomElement &element) {
  return fromStringCircularObjectMethodType(element.text());
}
CircularObjectMethodType parse<CircularObjectMethodType>(const QDomAttr &attribute) {
  return fromStringCircularObjectMethodType(attribute.value());
}

PhotoStationType fromStringPhotoStationType(const QString &value) {
  if (value == "RawSensorValues") return PhotoStationType::RawSensorValues;
  if (value == "AzimuthOnly") return PhotoStationType::AzimuthOnly;
  if (value == "FullOrientation") return PhotoStationType::FullOrientation;
  if (value == "StandardResection") return PhotoStationType::StandardResection;
}
PhotoStationType parse<PhotoStationType>(const QDomElement &element) {
  return fromStringPhotoStationType(element.text());
}
PhotoStationType parse<PhotoStationType>(const QDomAttr &attribute) {
  return fromStringPhotoStationType(attribute.value());
}

LensModelType fromStringLensModelType(const QString &value) {
  if (value == "Rectilinear") return LensModelType::Rectilinear;
  if (value == "FTheta") return LensModelType::FTheta;
}
LensModelType parse<LensModelType>(const QDomElement &element) {
  return fromStringLensModelType(element.text());
}
LensModelType parse<LensModelType>(const QDomAttr &attribute) {
  return fromStringLensModelType(attribute.value());
}

InstrumentType fromStringInstrumentType(const QString &value) {
  if (value == "Terrestrial") return InstrumentType::Terrestrial;
  if (value == "Aerial") return InstrumentType::Aerial;
}
InstrumentType parse<InstrumentType>(const QDomElement &element) {
  return fromStringInstrumentType(element.text());
}
InstrumentType parse<InstrumentType>(const QDomAttr &attribute) {
  return fromStringInstrumentType(attribute.value());
}

MagneticCalibrationDeviceType fromStringMagneticCalibrationDeviceType(const QString &value) {
  if (value == "GNSSReceiver") return MagneticCalibrationDeviceType::GNSSReceiver;
}
MagneticCalibrationDeviceType parse<MagneticCalibrationDeviceType>(const QDomElement &element) {
  return fromStringMagneticCalibrationDeviceType(element.text());
}
MagneticCalibrationDeviceType parse<MagneticCalibrationDeviceType>(const QDomAttr &attribute) {
  return fromStringMagneticCalibrationDeviceType(attribute.value());
}

SurveyStyleDeviceType fromStringSurveyStyleDeviceType(const QString &value) {
  if (value == "None") return SurveyStyleDeviceType::None;
  if (value == "GNSS") return SurveyStyleDeviceType::GNSS;
  if (value == "Conventional") return SurveyStyleDeviceType::Conventional;
  if (value == "Integrated") return SurveyStyleDeviceType::Integrated;
}
SurveyStyleDeviceType parse<SurveyStyleDeviceType>(const QDomElement &element) {
  return fromStringSurveyStyleDeviceType(element.text());
}
SurveyStyleDeviceType parse<SurveyStyleDeviceType>(const QDomAttr &attribute) {
  return fromStringSurveyStyleDeviceType(attribute.value());
}

RoverBaseOptionsSurveyType fromStringRoverBaseOptionsSurveyType(const QString &value) {
  if (value == "RTK") return RoverBaseOptionsSurveyType::RTK;
  if (value == "RTKAndInfill") return RoverBaseOptionsSurveyType::RTKAndInfill;
  if (value == "RTKAndDataLogging") return RoverBaseOptionsSurveyType::RTKAndDataLogging;
  if (value == "FastStatic") return RoverBaseOptionsSurveyType::FastStatic;
  if (value == "PPKinematic") return RoverBaseOptionsSurveyType::PPKinematic;
  if (value == "RTDifferential") return RoverBaseOptionsSurveyType::RTDifferential;
  if (value == "RTDifferentialAndInfill") return RoverBaseOptionsSurveyType::RTDifferentialAndInfill;
  if (value == "RTDifferentialAndDataLogging") return RoverBaseOptionsSurveyType::RTDifferentialAndDataLogging;
  if (value == "PPDifferential") return RoverBaseOptionsSurveyType::PPDifferential;
  if (value == "NoGPS") return RoverBaseOptionsSurveyType::NoGPS;
}
RoverBaseOptionsSurveyType parse<RoverBaseOptionsSurveyType>(const QDomElement &element) {
  return fromStringRoverBaseOptionsSurveyType(element.text());
}
RoverBaseOptionsSurveyType parse<RoverBaseOptionsSurveyType>(const QDomAttr &attribute) {
  return fromStringRoverBaseOptionsSurveyType(attribute.value());
}

RoverBaseOptionsRecordType fromStringRoverBaseOptionsRecordType(const QString &value) {
  if (value == "RTCMCode") return RoverBaseOptionsRecordType::RTCMCode;
  if (value == "SBASOnly") return RoverBaseOptionsRecordType::SBASOnly;
  if (value == "OmniSTAROnly") return RoverBaseOptionsRecordType::OmniSTAROnly;
  if (value == "RTCMCtrl") return RoverBaseOptionsRecordType::RTCMCtrl;
  if (value == "RTCMCtrl23") return RoverBaseOptionsRecordType::RTCMCtrl23;
  if (value == "RTCMCtrl30") return RoverBaseOptionsRecordType::RTCMCtrl30;
  if (value == "CMR2Ctrl") return RoverBaseOptionsRecordType::CMR2Ctrl;
  if (value == "CMR2Plus") return RoverBaseOptionsRecordType::CMR2Plus;
  if (value == "CMR2Plus5Hz") return RoverBaseOptionsRecordType::CMR2Plus5Hz;
  if (value == "CMRX") return RoverBaseOptionsRecordType::CMRX;
  if (value == "NetworkADV") return RoverBaseOptionsRecordType::NetworkADV;
  if (value == "NetworkVRS") return RoverBaseOptionsRecordType::NetworkVRS;
  if (value == "NetworkCMR") return RoverBaseOptionsRecordType::NetworkCMR;
  if (value == "NetworkCMRNet") return RoverBaseOptionsRecordType::NetworkCMRNet;
  if (value == "NetworkDiff") return RoverBaseOptionsRecordType::NetworkDiff;
  if (value == "MultiStationCMR") return RoverBaseOptionsRecordType::MultiStationCMR;
  if (value == "MultiStationRTCM") return RoverBaseOptionsRecordType::MultiStationRTCM;
  if (value == "RTCMNet") return RoverBaseOptionsRecordType::RTCMNet;
  if (value == "RTXviaNTRIP") return RoverBaseOptionsRecordType::RTXviaNTRIP;
  if (value == "RTXviaSV") return RoverBaseOptionsRecordType::RTXviaSV;
}
RoverBaseOptionsRecordType parse<RoverBaseOptionsRecordType>(const QDomElement &element) {
  return fromStringRoverBaseOptionsRecordType(element.text());
}
RoverBaseOptionsRecordType parse<RoverBaseOptionsRecordType>(const QDomAttr &attribute) {
  return fromStringRoverBaseOptionsRecordType(attribute.value());
}

LoggingDeviceType fromStringLoggingDeviceType(const QString &value) {
  if (value == "HandHeld") return LoggingDeviceType::HandHeld;
  if (value == "Receiver") return LoggingDeviceType::Receiver;
}
LoggingDeviceType parse<LoggingDeviceType>(const QDomElement &element) {
  return fromStringLoggingDeviceType(element.text());
}
LoggingDeviceType parse<LoggingDeviceType>(const QDomAttr &attribute) {
  return fromStringLoggingDeviceType(attribute.value());
}

PositionStoreType fromStringPositionStoreType(const QString &value) {
  if (value == "StoreAsPositions") return PositionStoreType::StoreAsPositions;
  if (value == "StoreAsVectors") return PositionStoreType::StoreAsVectors;
}
PositionStoreType parse<PositionStoreType>(const QDomElement &element) {
  return fromStringPositionStoreType(element.text());
}
PositionStoreType parse<PositionStoreType>(const QDomAttr &attribute) {
  return fromStringPositionStoreType(attribute.value());
}

SatelliteDifferentialCorrectionType fromStringSatelliteDifferentialCorrectionType(const QString &value) {
  if (value == "NoCorrection") return SatelliteDifferentialCorrectionType::NoCorrection;
  if (value == "SBAS") return SatelliteDifferentialCorrectionType::SBAS;
  if (value == "OMNISTAR") return SatelliteDifferentialCorrectionType::OMNISTAR;
}
SatelliteDifferentialCorrectionType parse<SatelliteDifferentialCorrectionType>(const QDomElement &element) {
  return fromStringSatelliteDifferentialCorrectionType(element.text());
}
SatelliteDifferentialCorrectionType parse<SatelliteDifferentialCorrectionType>(const QDomAttr &attribute) {
  return fromStringSatelliteDifferentialCorrectionType(attribute.value());
}

StakeoutPointLabelsType fromStringStakeoutPointLabelsType(const QString &value) {
  if (value == "DesignName") return StakeoutPointLabelsType::DesignName;
  if (value == "AutoPointName") return StakeoutPointLabelsType::AutoPointName;
  if (value == "DesignCode") return StakeoutPointLabelsType::DesignCode;
  if (value == "LastCodeUsed") return StakeoutPointLabelsType::LastCodeUsed;
  if (value == "DesignStationAndOffset") return StakeoutPointLabelsType::DesignStationAndOffset;
  if (value == "DesignNameWithPrefix") return StakeoutPointLabelsType::DesignNameWithPrefix;
  if (value == "DesignNameWithSuffix") return StakeoutPointLabelsType::DesignNameWithSuffix;
}
StakeoutPointLabelsType parse<StakeoutPointLabelsType>(const QDomElement &element) {
  return fromStringStakeoutPointLabelsType(element.text());
}
StakeoutPointLabelsType parse<StakeoutPointLabelsType>(const QDomAttr &attribute) {
  return fromStringStakeoutPointLabelsType(attribute.value());
}

StakeoutOrientToType fromStringStakeoutOrientToType(const QString &value) {
  if (value == "OrientToHeading") return StakeoutOrientToType::OrientToHeading;
  if (value == "OrientToNorth") return StakeoutOrientToType::OrientToNorth;
  if (value == "OrientToReferenceAzimuth") return StakeoutOrientToType::OrientToReferenceAzimuth;
}
StakeoutOrientToType parse<StakeoutOrientToType>(const QDomElement &element) {
  return fromStringStakeoutOrientToType(element.text());
}
StakeoutOrientToType parse<StakeoutOrientToType>(const QDomAttr &attribute) {
  return fromStringStakeoutOrientToType(attribute.value());
}

StakeoutTotalStationDeltasType fromStringStakeoutTotalStationDeltasType(const QString &value) {
  if (value == "DistanceDeltas") return StakeoutTotalStationDeltasType::DistanceDeltas;
  if (value == "AngleDistanceDeltas") return StakeoutTotalStationDeltasType::AngleDistanceDeltas;
  if (value == "AnglesSlope") return StakeoutTotalStationDeltasType::AnglesSlope;
  if (value == "AzimuthDistance") return StakeoutTotalStationDeltasType::AzimuthDistance;
  if (value == "GridDeltas") return StakeoutTotalStationDeltasType::GridDeltas;
  if (value == "StationOffset") return StakeoutTotalStationDeltasType::StationOffset;
}
StakeoutTotalStationDeltasType parse<StakeoutTotalStationDeltasType>(const QDomElement &element) {
  return fromStringStakeoutTotalStationDeltasType(element.text());
}
StakeoutTotalStationDeltasType parse<StakeoutTotalStationDeltasType>(const QDomAttr &attribute) {
  return fromStringStakeoutTotalStationDeltasType(attribute.value());
}

StakeoutMapModeType fromStringStakeoutMapModeType(const QString &value) {
  if (value == "MovingMap") return StakeoutMapModeType::MovingMap;
  if (value == "MovingCursor") return StakeoutMapModeType::MovingCursor;
}
StakeoutMapModeType parse<StakeoutMapModeType>(const QDomElement &element) {
  return fromStringStakeoutMapModeType(element.text());
}
StakeoutMapModeType parse<StakeoutMapModeType>(const QDomAttr &attribute) {
  return fromStringStakeoutMapModeType(attribute.value());
}

StakeoutTotalStationViewModeType fromStringStakeoutTotalStationViewModeType(const QString &value) {
  if (value == "InOutAndLeftRightView") return StakeoutTotalStationViewModeType::InOutAndLeftRightView;
  if (value == "DirectionAndDistanceView") return StakeoutTotalStationViewModeType::DirectionAndDistanceView;
}
StakeoutTotalStationViewModeType parse<StakeoutTotalStationViewModeType>(const QDomElement &element) {
  return fromStringStakeoutTotalStationViewModeType(element.text());
}
StakeoutTotalStationViewModeType parse<StakeoutTotalStationViewModeType>(const QDomAttr &attribute) {
  return fromStringStakeoutTotalStationViewModeType(attribute.value());
}

VerticalAdjustmentType fromStringVerticalAdjustmentType(const QString &value) {
  if (value == "NoAdjustment") return VerticalAdjustmentType::NoAdjustment;
  if (value == "ConstantAdjustment") return VerticalAdjustmentType::ConstantAdjustment;
  if (value == "InclinedPlane") return VerticalAdjustmentType::InclinedPlane;
}
VerticalAdjustmentType parse<VerticalAdjustmentType>(const QDomElement &element) {
  return fromStringVerticalAdjustmentType(element.text());
}
VerticalAdjustmentType parse<VerticalAdjustmentType>(const QDomAttr &attribute) {
  return fromStringVerticalAdjustmentType(attribute.value());
}

CalibrationObservationType fromStringCalibrationObservationType(const QString &value) {
  if (value == "TopoPoint") return CalibrationObservationType::TopoPoint;
  if (value == "KinematicPoint") return CalibrationObservationType::KinematicPoint;
  if (value == "RapidPoint") return CalibrationObservationType::RapidPoint;
}
CalibrationObservationType parse<CalibrationObservationType>(const QDomElement &element) {
  return fromStringCalibrationObservationType(element.text());
}
CalibrationObservationType parse<CalibrationObservationType>(const QDomAttr &attribute) {
  return fromStringCalibrationObservationType(attribute.value());
}

CoordinateDisplayType fromStringCoordinateDisplayType(const QString &value) {
  if (value == "Null") return CoordinateDisplayType::Null;
  if (value == "WGS84") return CoordinateDisplayType::WGS84;
  if (value == "Local") return CoordinateDisplayType::Local;
  if (value == "UncalibratedLocal") return CoordinateDisplayType::UncalibratedLocal;
  if (value == "Grid") return CoordinateDisplayType::Grid;
  if (value == "LocalTransformedGrid") return CoordinateDisplayType::LocalTransformedGrid;
  if (value == "GridDeltas") return CoordinateDisplayType::GridDeltas;
  if (value == "ECEF") return CoordinateDisplayType::ECEF;
  if (value == "RTXECEF") return CoordinateDisplayType::RTXECEF;
  if (value == "ECEFGround") return CoordinateDisplayType::ECEFGround;
  if (value == "ECEFDeltas") return CoordinateDisplayType::ECEFDeltas;
  if (value == "ECEFGroundDeltas") return CoordinateDisplayType::ECEFGroundDeltas;
  if (value == "Polar") return CoordinateDisplayType::Polar;
  if (value == "Ground") return CoordinateDisplayType::Ground;
  if (value == "UnorientedPolar") return CoordinateDisplayType::UnorientedPolar;
  if (value == "Oriented") return CoordinateDisplayType::Oriented;
  if (value == "RawCircle") return CoordinateDisplayType::RawCircle;
  if (value == "Corrected") return CoordinateDisplayType::Corrected;
  if (value == "LaserOffset") return CoordinateDisplayType::LaserOffset;
  if (value == "StationOffset") return CoordinateDisplayType::StationOffset;
  if (value == "MTA") return CoordinateDisplayType::MTA;
  if (value == "MGRS") return CoordinateDisplayType::MGRS;
  if (value == "AsStored") return CoordinateDisplayType::AsStored;
  if (value == "ITRFGround") return CoordinateDisplayType::ITRFGround;
}
CoordinateDisplayType parse<CoordinateDisplayType>(const QDomElement &element) {
  return fromStringCoordinateDisplayType(element.text());
}
CoordinateDisplayType parse<CoordinateDisplayType>(const QDomAttr &attribute) {
  return fromStringCoordinateDisplayType(attribute.value());
}

TectonicPlateNameType fromStringTectonicPlateNameType(const QString &value) {
  if (value == "Unknown") return TectonicPlateNameType::Unknown;
  if (value == "Aegean Sea") return TectonicPlateNameType::AegeanSea;
  if (value == "Altiplano") return TectonicPlateNameType::Altiplano;
  if (value == "Amurian") return TectonicPlateNameType::Amurian;
  if (value == "Anatolia") return TectonicPlateNameType::Anatolia;
  if (value == "Antarctica") return TectonicPlateNameType::Antarctica;
  if (value == "Arabia") return TectonicPlateNameType::Arabia;
  if (value == "Australia") return TectonicPlateNameType::Australia;
  if (value == "Balmoral Reef") return TectonicPlateNameType::BalmoralReef;
  if (value == "Banda Sea") return TectonicPlateNameType::BandaSea;
  if (value == "Birds Head") return TectonicPlateNameType::BirdsHead;
  if (value == "Burma") return TectonicPlateNameType::Burma;
  if (value == "Capricorn") return TectonicPlateNameType::Capricorn;
  if (value == "Caribbean") return TectonicPlateNameType::Caribbean;
  if (value == "Caroline") return TectonicPlateNameType::Caroline;
  if (value == "Cocos") return TectonicPlateNameType::Cocos;
  if (value == "Conway Reef") return TectonicPlateNameType::ConwayReef;
  if (value == "Easter") return TectonicPlateNameType::Easter;
  if (value == "Eurasia") return TectonicPlateNameType::Eurasia;
  if (value == "Futuna") return TectonicPlateNameType::Futuna;
  if (value == "Galapagos") return TectonicPlateNameType::Galapagos;
  if (value == "India") return TectonicPlateNameType::India;
  if (value == "Juan de Fuca") return TectonicPlateNameType::JuandeFuca;
  if (value == "Juan Fernandez") return TectonicPlateNameType::JuanFernandez;
  if (value == "Kermadec") return TectonicPlateNameType::Kermadec;
  if (value == "Lwandle") return TectonicPlateNameType::Lwandle;
  if (value == "Macquarie") return TectonicPlateNameType::Macquarie;
  if (value == "Manus") return TectonicPlateNameType::Manus;
  if (value == "Maoke") return TectonicPlateNameType::Maoke;
  if (value == "Mariana") return TectonicPlateNameType::Mariana;
  if (value == "Molucca Sea") return TectonicPlateNameType::MoluccaSea;
  if (value == "Nazca") return TectonicPlateNameType::Nazca;
  if (value == "New Hebrides") return TectonicPlateNameType::NewHebrides;
  if (value == "Niuafoou") return TectonicPlateNameType::Niuafoou;
  if (value == "North America") return TectonicPlateNameType::NorthAmerica;
  if (value == "North Andes") return TectonicPlateNameType::NorthAndes;
  if (value == "North Bismarck") return TectonicPlateNameType::NorthBismarck;
  if (value == "Nubia") return TectonicPlateNameType::Nubia;
  if (value == "Okhotsk") return TectonicPlateNameType::Okhotsk;
  if (value == "Okinawa") return TectonicPlateNameType::Okinawa;
  if (value == "Pacific") return TectonicPlateNameType::Pacific;
  if (value == "Panama") return TectonicPlateNameType::Panama;
  if (value == "Philippine Sea") return TectonicPlateNameType::PhilippineSea;
  if (value == "Rivera") return TectonicPlateNameType::Rivera;
  if (value == "Sandwich") return TectonicPlateNameType::Sandwich;
  if (value == "Scotia") return TectonicPlateNameType::Scotia;
  if (value == "Shetland") return TectonicPlateNameType::Shetland;
  if (value == "Solomon Sea") return TectonicPlateNameType::SolomonSea;
  if (value == "Somalia") return TectonicPlateNameType::Somalia;
  if (value == "South America") return TectonicPlateNameType::SouthAmerica;
  if (value == "South Bismarck") return TectonicPlateNameType::SouthBismarck;
  if (value == "Sunda") return TectonicPlateNameType::Sunda;
  if (value == "Sur") return TectonicPlateNameType::Sur;
  if (value == "Timor") return TectonicPlateNameType::Timor;
  if (value == "Tonga") return TectonicPlateNameType::Tonga;
  if (value == "Woodlark") return TectonicPlateNameType::Woodlark;
  if (value == "Yangtze") return TectonicPlateNameType::Yangtze;
}
TectonicPlateNameType parse<TectonicPlateNameType>(const QDomElement &element) {
  return fromStringTectonicPlateNameType(element.text());
}
TectonicPlateNameType parse<TectonicPlateNameType>(const QDomAttr &attribute) {
  return fromStringTectonicPlateNameType(attribute.value());
}

CheckResultType fromStringCheckResultType(const QString &value) {
  if (value == "NotPerformed") return CheckResultType::NotPerformed;
  if (value == "InProgress") return CheckResultType::InProgress;
  if (value == "CompleteOk") return CheckResultType::CompleteOk;
  if (value == "CompleteFail") return CheckResultType::CompleteFail;
}
CheckResultType parse<CheckResultType>(const QDomElement &element) {
  return fromStringCheckResultType(element.text());
}
CheckResultType parse<CheckResultType>(const QDomAttr &attribute) {
  return fromStringCheckResultType(attribute.value());
}

RTXRTKoffsetSourceType fromStringRTXRTKoffsetSourceType(const QString &value) {
  if (value == "ComputedAtRover") return RTXRTKoffsetSourceType::ComputedAtRover;
  if (value == "UploadedToRover") return RTXRTKoffsetSourceType::UploadedToRover;
  if (value == "ComputedAtBase") return RTXRTKoffsetSourceType::ComputedAtBase;
  if (value == "UploadedToBase") return RTXRTKoffsetSourceType::UploadedToBase;
  if (value == "ComputedInController") return RTXRTKoffsetSourceType::ComputedInController;
}
RTXRTKoffsetSourceType parse<RTXRTKoffsetSourceType>(const QDomElement &element) {
  return fromStringRTXRTKoffsetSourceType(element.text());
}
RTXRTKoffsetSourceType parse<RTXRTKoffsetSourceType>(const QDomAttr &attribute) {
  return fromStringRTXRTKoffsetSourceType(attribute.value());
}

ImageType fromStringImageType(const QString &value) {
  if (value == "Normal") return ImageType::Normal;
  if (value == "HDRCombined") return ImageType::HDRCombined;
  if (value == "HDRMulti") return ImageType::HDRMulti;
  if (value == "Plummet") return ImageType::Plummet;
}
ImageType parse<ImageType>(const QDomElement &element) {
  return fromStringImageType(element.text());
}
ImageType parse<ImageType>(const QDomAttr &attribute) {
  return fromStringImageType(attribute.value());
}

AntennaMeasurementKey fromStringAntennaMeasurementKey(const QString &value) {
  if (value == "Method0") return AntennaMeasurementKey::Method0;
  if (value == "Method1") return AntennaMeasurementKey::Method1;
  if (value == "Method2") return AntennaMeasurementKey::Method2;
  if (value == "Method3") return AntennaMeasurementKey::Method3;
  if (value == "Method4") return AntennaMeasurementKey::Method4;
  if (value == "Method5") return AntennaMeasurementKey::Method5;
  if (value == "Method6") return AntennaMeasurementKey::Method6;
  if (value == "Method7") return AntennaMeasurementKey::Method7;
  if (value == "Method8") return AntennaMeasurementKey::Method8;
  if (value == "Method9") return AntennaMeasurementKey::Method9;
  if (value == "APC") return AntennaMeasurementKey::APC;
  if (value == "Unknown") return AntennaMeasurementKey::Unknown;
}
AntennaMeasurementKey parse<AntennaMeasurementKey>(const QDomElement &element) {
  return fromStringAntennaMeasurementKey(element.text());
}
AntennaMeasurementKey parse<AntennaMeasurementKey>(const QDomAttr &attribute) {
  return fromStringAntennaMeasurementKey(attribute.value());
}

ItrfRealisationType fromStringItrfRealisationType(const QString &value) {
  if (value == "ITRF2014") return ItrfRealisationType::ITRF2014;
  if (value == "ITRF2020") return ItrfRealisationType::ITRF2020;
}
ItrfRealisationType parse<ItrfRealisationType>(const QDomElement &element) {
  return fromStringItrfRealisationType(element.text());
}
ItrfRealisationType parse<ItrfRealisationType>(const QDomAttr &attribute) {
  return fromStringItrfRealisationType(attribute.value());
}

SatelliteSystemType fromStringSatelliteSystemType(const QString &value) {
  if (value == "GPS") return SatelliteSystemType::GPS;
  if (value == "GLONASS") return SatelliteSystemType::GLONASS;
  if (value == "GALILEO") return SatelliteSystemType::GALILEO;
  if (value == "QZSS") return SatelliteSystemType::QZSS;
  if (value == "BEIDOU") return SatelliteSystemType::BEIDOU;
  if (value == "IRNSS") return SatelliteSystemType::IRNSS;
}
SatelliteSystemType parse<SatelliteSystemType>(const QDomElement &element) {
  return fromStringSatelliteSystemType(element.text());
}
SatelliteSystemType parse<SatelliteSystemType>(const QDomAttr &attribute) {
  return fromStringSatelliteSystemType(attribute.value());
}

SurfaceInspectionMethodType fromStringSurfaceInspectionMethodType(const QString &value) {
  if (value == "HorizontalPlane") return SurfaceInspectionMethodType::HorizontalPlane;
  if (value == "VerticalPlane") return SurfaceInspectionMethodType::VerticalPlane;
  if (value == "InclinedPlane") return SurfaceInspectionMethodType::InclinedPlane;
  if (value == "Cylinder") return SurfaceInspectionMethodType::Cylinder;
  if (value == "Surface") return SurfaceInspectionMethodType::Surface;
  if (value == "Scan") return SurfaceInspectionMethodType::Scan;
  if (value == "VerticalCylinder") return SurfaceInspectionMethodType::VerticalCylinder;
}
SurfaceInspectionMethodType parse<SurfaceInspectionMethodType>(const QDomElement &element) {
  return fromStringSurfaceInspectionMethodType(element.text());
}
SurfaceInspectionMethodType parse<SurfaceInspectionMethodType>(const QDomAttr &attribute) {
  return fromStringSurfaceInspectionMethodType(attribute.value());
}

DisplacementModelType fromStringDisplacementModelType(const QString &value) {
  if (value == "Local") return DisplacementModelType::Local;
  if (value == "Tectonic") return DisplacementModelType::Tectonic;
}
DisplacementModelType parse<DisplacementModelType>(const QDomElement &element) {
  return fromStringDisplacementModelType(element.text());
}
DisplacementModelType parse<DisplacementModelType>(const QDomAttr &attribute) {
  return fromStringDisplacementModelType(attribute.value());
}

KinematicTransformationType fromStringKinematicTransformationType(const QString &value) {
  if (value == "FourteenParameters") return KinematicTransformationType::FourteenParameters;
  if (value == "GridTransformation") return KinematicTransformationType::GridTransformation;
}
KinematicTransformationType parse<KinematicTransformationType>(const QDomElement &element) {
  return fromStringKinematicTransformationType(element.text());
}
KinematicTransformationType parse<KinematicTransformationType>(const QDomAttr &attribute) {
  return fromStringKinematicTransformationType(attribute.value());
}

TargetLockType fromStringTargetLockType(const QString &value) {
  if (value == "NoLock") return TargetLockType::NoLock;
  if (value == "AutoLock") return TargetLockType::AutoLock;
  if (value == "FineLock") return TargetLockType::FineLock;
  if (value == "LongRangeFineLock") return TargetLockType::LongRangeFineLock;
}
TargetLockType parse<TargetLockType>(const QDomElement &element) {
  return fromStringTargetLockType(element.text());
}
TargetLockType parse<TargetLockType>(const QDomAttr &attribute) {
  return fromStringTargetLockType(attribute.value());
}

TunnelStakeMethodType fromStringTunnelStakeMethodType(const QString &value) {
  if (value == "Alignment") return TunnelStakeMethodType::Alignment;
  if (value == "Station") return TunnelStakeMethodType::Station;
}
TunnelStakeMethodType parse<TunnelStakeMethodType>(const QDomElement &element) {
  return fromStringTunnelStakeMethodType(element.text());
}
TunnelStakeMethodType parse<TunnelStakeMethodType>(const QDomAttr &attribute) {
  return fromStringTunnelStakeMethodType(attribute.value());
}
