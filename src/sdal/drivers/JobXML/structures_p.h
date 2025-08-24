#pragma once

#include <QString>
#include <QByteArray>
#include <vector>
#include <optional>

class QDomElement;
class QDomAttr;

namespace sdal::formats::jobxml::schema {

template<typename T>
T parse(const QDomElement &element);
template<typename T>
T parse(const QDomAttr &attribute);

/// All JobXML file angle values are in decimal degrees
using AngleType = double;

/// All JobXML file angle values are in decimal degrees
using DeltaAngleType = double;

/// All JobXML file latitude values are in decimal degrees
using LatitudeType = double;

/// All JobXML file longitude values are in decimal degrees
using LongitudeType = double;

/// All JobXML file distance/measurement values are in metres
using DistType = double;

/// All JobXML file coordinate values are in metres
using CoordType = double;

/// All JobXML file grades values (gradients) are percentages
using GradeType = double;

/// All JobXML file area values are in square metres
using AreaType = double;

/// All JobXML file volume values are in cubic metres
using VolumeType = double;

/// All JobXML time interval values are in seconds
using TimeIntervalType = double;

/// All JobXML time offset values are in hours (and decimals to allow for half hour time zones)
using TimeOffsetType = double;

/// A percentage value (in percent). E.g. 0.0, 20.5, -45.6, 100.0
using PercentType = double;

/// Refraction coefficients are double values between -1.0 and 1.0
using RefractionCoefficientType = double;

/// IdType ...
using IdType = QByteArray;

/// Names must consist of at least 1 alphanumeric character (not a space)
using NameType = QString;

/// TimeStampType ...
using TimeStampType = QString;

/// DoubleOrNullType ...
struct DoubleOrNullType {
	double Double;
};

/// IntegerOrNullType ...
struct IntegerOrNullType {
	double Integer;
};

/// IdOrNullType ...
struct IdOrNullType {
	QByteArray HexBinary;
};

/// All JobXML file angle values are in decimal degrees
enum class AngleOrNullType {
};

/// All JobXML file angle values are in decimal degrees
enum class DeltaAngleOrNullType {
};

/// All JobXML file distance/measurement values are in metres
struct DistOrNullType {
	double Double;
};

/// All JobXML file coordinate values are in metres
struct CoordOrNullType {
	double Double;
};

/// All JobXML file grade values (gradients) are percentages
struct GradeOrNullType {
	double Double;
};

/// All JobXML file area values are in square metres
struct AreaOrNullType {
	double Double;
};

/// All JobXML file volume values are in cubic metres
struct VolumeOrNullType {
	double Double;
};

/// All JobXML file latitude values are in decimal degrees
enum class LatitudeOrNullType {
};

/// All JobXML file longitude values are in decimal degrees
enum class LongitudeOrNullType {
};

/// TimeStampOrNullType ...
struct TimeStampOrNullType {
	QString DateTime;
};

/// Valid line methods are TwoPoints or BearingAndDistance
enum class LineMethodType {
	TwoPoints,
	BearingAndDistance,
};

/// Valid arc methods are TwoPointsAndRadius, ArcLengthAndRadius, DeltaAngleAndRadius,
/// IntersectionPointAndTangents, TwoPointsAndCenterPoint or ThreePoints
enum class ArcMethodType {
	TwoPointsAndRadius,
	ArcLengthAndRadius,
	DeltaAngleAndRadius,
	IntersectionPointAndTangents,
	TwoPointsAndCenterPoint,
	ThreePoints,
};

/// Valid directions are Right or Left
enum class DirectionType {
	Right,
	Left,
};

/// Valid directions along a line are InFromStart, OutFromStart, InFromEnd or OutFromEnd
enum class DirectionAlongLineType {
	InFromStart,
	OutFromStart,
	InFromEnd,
	OutFromEnd,
};

/// This field indicates the method used for the point creation
enum class PointCreationType {
	Unknown,
	Coordinates,
	FourPointIntersection,
	FromABaseline,
	BearingAndDistanceFromAPoint,
	BearingDistancePointIntersection,
	BearingVerticalPlaneIntersection,
	BearingDistanceIntersection,
	BearingBearingIntersection,
	DistanceDistanceIntersection,
	ProjectPointToArc,
	GpsStaticObservation,
	GpsFastStaticObservation,
	GpsRTKControlPoint,
	GpsRTKQuickMark,
	Gps2PointOffset,
	Gps4PointIntersection,
	GpsCheckShot,
	GpsLoggingInitialisation,
	GpsStakeOutObservation,
	GpsCalibrationPoint,
	GpsSingleAutonomousPoint,
	GpsAverageAutonomousPoint,
	GpsContinuousDistancePoint,
	GpsContinuousTimePoint,
	GpsContinuousDistanceAndTimePoint,
	GpsContinuousDistanceOrTimePoint,
	GpsContinuousStopAndGoPt,
	GpsContinuousOffsetPointOne,
	GpsContinuousOffsetPointTwo,
	GpsContinuousOffsetLeftPoint,
	GpsContinuousOffsetRightPoint,
	CogoCalculated,
	AlignmentOffsetCalculated,
	AzimuthOnly,
	AngleOnly,
	HorizontalAngleOnly,
	DirectReading,
	AverageMeasurements,
	AngleOffset,
	HorizontalAngleOffset,
	VerticalAngleOffset,
	DistanceOffset,
	DualPrismOffset,
	CircularObject,
	RemoteObject,
	RemoteObjectBasePoint,
	MatchedPair,
	MatchedPairHidden,
	MeanTurnedAngle,
	MeanTurnedAngleHidden,
	Resection,
	LaserOffset,
	CopiedPoint,
	FromBase,
	TraverseAdjusted,
	TurnedAngleAndDistance,
	ReflineSetup,
	LevelObservation,
	ReducedLevelObservation,
	FromABaselineWithErrorDistribution,
	ProjectPointToLine,
	ProjectPointToLineDefinedByAzimuth,
	PhotogrammetryIntersection,
	GpsTiltCompensatedPoint,
	PointOnPlane,
	MeasureToSurface,
	SurfaceInspection,
	GpsMultiTiltPoint,
};

/// Valid survey methods are KeyedIn, Autonomous, Float, Fix, Copied, Code, WAAS, Inertial, NetworkFloat,
/// NetworkFix, SingleWireLeveling, ThreeWireLeveling, ElectronicLevel, TrigLeveling, OmniSTARHP,
/// OmniSTARVBS, xFillFloat, xFillFix, RTK, NetworkRTK, RTKxFill, RTX, RTXFast, Leveling and xFillX
enum class SurveyMethodType {
	KeyedIn,
	Autonomous,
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
	xFillX,
};

/// Valid classifications are Check, BackSight, Stakeout, Construction, Normal, MTA, Adjusted,
/// Averaged, Control, ForeSight, SideShot, NetworkAdjusted or None
enum class ClassificationType {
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

/// Valid level method types are SingleWireLeveling, ThreeWireLeveling, ElectronicLevel or TrigLeveling
enum class LevelMethodType {
	SingleWireLeveling,
	ThreeWireLeveling,
	ElectronicLevel,
	TrigLeveling,
};

/// Valid sight types are BackSight and ForeSight
enum class SightType {
	BackSight,
	ForeSight,
};

/// Valid level point types are TurningPoint, BenchMark, SideShot, PegTest, Stakeout, ControlBenchMark or UndefinedPointType
enum class LevelPointType {
	UndefinedPointType,
	TurningPoint,
	BenchMark,
	SideShot,
	PegTest,
	Stakeout,
	ControlBenchMark,
};

/// Valid monitor status values are NotMonitored, MonitorFailed or MonitorOK
enum class MonitorStatusType {
	NotMonitored,
	MonitorFailed,
	MonitorOK,
};

/// Valid values are Face1, Face2 or FaceNull
enum class FaceType {
	FaceNull,
	Face1,
	Face2,
};

/// Valid entities are Line, Arc, Road, Alignment or Tunnel
enum class EntityType {
	Line,
	Arc,
	Road,
	Alignment,
	Tunnel,
};

/// Valid azimuth display types are Grid, Magnetic, Local or WGS84
enum class AzimuthDisplayType {
	Grid,
	Magnetic,
	Local,
	WGS84,
};

/// Valid distance display types are Grid, Ground or Ellipsoid
enum class DistDisplayType {
	Grid,
	Ground,
	Ellipsoid,
};

/// Valid direction types are Right, Left, Out or In
enum class OffsetDirectionType {
	Right,
	Left,
	Out,
	In,
};

/// Valid prism types are SSeries360Prism, SSeriesTraversePrism, Small318mmTiltablePrism, Large635mmTiltablePrism,
/// MiniPrism, SuperPrism, CustomPrism, VXSSeriesMultiTrack, DRTarget, R10_360Prism, ActiveTrack360, Trimple360Prism or UnknownPrism
enum class PrismType {
	SSeries360Prism,
	SSeriesTraversePrism,
	Small318mmTiltablePrism,
	Large635mmTiltablePrism,
	MiniPrism,
	SuperPrism,
	CustomPrism,
	VXSSeriesMultiTrack,
	DRTarget,
	R10_360Prism,
	ActiveTrack360,
	Trimble360Prism,
	UnknownPrism,
};

/// Valid Remote Target ID types are None, SemiActive, 0, 1, 2, 3, 4, 5, 6, 7, or 8
enum class RemoteTargetIDType {
	None,
	SemiActive,
	_0,
	_1,
	_2,
	_3,
	_4,
	_5,
	_6,
	_7,
	_8,
};

/// Valid values are On or Off
enum class OnOffType {
	On,
	Off,
};

/// Valid measurement modes are Fine, Coarse, Track, 5mm, 10mm, 20mm, Default, AveragedTrack or Null
enum class MeasurementModeType {
	Fine,
	Coarse,
	Track,
	_5mm,
	_10mm,
	_20mm,
	Default,
	Precise,
	Normal,
	Fast,
	AveragedTrack,
	Null,
};

/// Valid horizontal circle setting modes are DoNothing, Zero, SetToAzimuth or SetHorizontalNull
enum class SetHorizCircleModeType {
	DoNothing,
	Zero,
	SetToAzimuth,
	SetHorizontalNull,
};

/// Valid servo types are HorizontalAngleOnly, HorizontalAndVerticalAngle, NoServo or VerticalAngleOnly
enum class ServoType {
	HorizontalAngleOnly,
	HorizontalAndVerticalAngle,
	NoServo,
	VerticalAngleOnly,
};

/// Valid pressure value sources are KeyedIn or ReadFromInstrument
enum class PressureDetailsFromType {
	KeyedIn,
	ReadFromInstrument,
};

/// Valid scale types are Fixed or Free
enum class ScaleType {
	Fixed,
	Free,
};

/// Valid station types are StationSetup, StationSetupPlus, StandardResection,
/// HelmertResection, ReflineStationSetup, StationElevationSetup, ScanStation,
/// ObjectOriented or Unknown
enum class StationType {
	Unknown,
	StationSetup,
	StationSetupPlus,
	StandardResection,
	HelmertResection,
	ReflineStationSetup,
	StationElevationSetup,
	ScanStation,
	ObjectOriented,
};

/// Valid methods are KnownPoints or PointEdgeSurface
enum class ObjectOrientedSetupMethod {
	KnownPoints,
	PointEdgeSurface,
};

/// Valid datum types are NoDatum, SevenParameter, ThreeParameter or GridDatum
enum class DatumType {
	NoDatum,
	SevenParameter,
	ThreeParameter,
	GridDatum,
	RTCMGrid,
};

/// Valid projection types are NoProjection, ScaleOnly, Plane, Mercator, TransverseMercator, UniversalTransverseMercator,
/// Lambert1Parallel, Lambert2Parallel, ObliqueMercatorAngle, ObliqueConformalCylindrical, ObliqueStereographic,
/// PolarStereographic, RDStereographic, AlbersEqualAreaConic, CassiniSoldner, Krovak, NewZealandMapGrid,
/// UnitedKingdomNationalGrid, Denmark, HungarianEOV, StereographicDouble, RSO, UPSNorth, UPSSouth, ProjectionGrid,
/// SnakeGrid or SCAPICustom
enum class ProjectionType {
	NoProjection,
	ScaleOnly,
	Plane,
	Mercator,
	TransverseMercator,
	UniversalTransverseMercator,
	Lambert1Parallel,
	Lambert2Parallel,
	ObliqueMercatorAngle,
	ObliqueConformalCylindrical,
	ObliqueStereographic,
	PolarStereographic,
	RDStereographic,
	AlbersEqualAreaConic,
	CassiniSoldner,
	Krovak,
	NewZealandMapGrid,
	UnitedKingdomNationalGrid,
	Denmark,
	HungarianEOV,
	StereographicDouble,
	RSO,
	UPSNorth,
	UPSSouth,
	ProjectionGrid,
	SnakeGrid,
	SCAPICustom,
};

/// Valid values are Equator or ProjectionCentre
enum class AzimuthOriginAtType {
	Equator,
	ProjectionCentre,
};

/// Valid Denmark projection zones are Zeeland, Jutland, Bornholm or None
enum class DenmarkAreaType {
	None,
	Zeeland,
	Jutland,
	Bornholm,
};

/// Valid grid orientations are IncreasingNorthEast, IncreasingSouthWest, IncreasingNorthWest or IncreasingSouthEast
enum class GridOrientType {
	IncreasingNorthEast,
	IncreasingSouthWest,
	IncreasingNorthWest,
	IncreasingSouthEast,
};

/// Valid horizontal adjustment types are PlaneAdjustment or NoAdjustment
enum class HorizAdjType {
	NoAdjustment,
	PlaneAdjustment,
};

/// Valid vertical adjustment types are InclinedPlane, GeoidModel, GeoidModelAndInclinedPlane or NoAdjustment
enum class VertAdjType {
	NoAdjustment,
	InclinedPlane,
	GeoidModel,
	GeoidModelAndInclinedPlane,
};

/// Valid local site types are Grid, KeyedInGroundScaleFactor or CalculatedGroundScaleFactor
enum class LocalSiteType {
	Grid,
	KeyedInGroundScaleFactor,
	CalculatedGroundScaleFactor,
};

/// Valid distance display types are GridDistance, GroundDistance or EllipsoidDistance
enum class DistanceDisplayType {
	GridDistance,
	GroundDistance,
	EllipsoidDistance,
};

/// Valid calibration point pair dimensions are 0D (disabled), 1D, 2D or 3D
enum class CalibDimensionType {
	_0D,
	_1D,
	_2D,
	_3D,
};

/// Valid magnetic sensor calibration dimensions are 2D or 3D
enum class MagneticSensorCalibDimensionType {
	_2D,
	_3D,
};

/// Valid antenna measurement types are Raw or Corrected
enum class AntennaMeasType {
	Corrected,
	Raw,
};

/// Valid survey event types are StartBaseSurvey, StartRoverSurvey, AbortSurvey, EndSurvey, BaseStarted,
/// ReceiverModeSetError, CommunicationsError, InfillSystemAdopted, RealtimeSystemAdopted, StartContinuous or EndContinuous
enum class SurveyEventType {
	StartBaseSurvey,
	StartRoverSurvey,
	AbortSurvey,
	EndSurvey,
	BaseStarted,
	ReceiverModeSetError,
	CommunicationsError,
	InfillSystemAdopted,
	RealtimeSystemAdopted,
	StartContinuous,
	EndContinuous,
};

/// Valid continuous survey trigger methods are Distance, Time, DistanceAndTime, DistanceOrTime or StopAndGo
enum class ContTriggerMethodType {
	Distance,
	Time,
	DistanceAndTime,
	DistanceOrTime,
	StopAndGo,
};

/// Valid continuous survey offset types are None, One or Two
enum class ContOffsetType {
	None,
	One,
	Two,
};

/// Valid construction offset application types are Horizontal, SlopePrevious or SlopeNext
enum class ConstOffsetAppliedType {
	Horizontal,
	Slope,
	SlopePrevious,
	SlopeNext,
};

/// Valid vertical offset application types are PerpendicularToElement or Vertically
enum class ConstVertOffsetAppliedType {
	PerpendicularToElement,
	Vertically,
};

/// Valid initialisation event types are GainedInitialisation, LostInitialisation, FailedInitialisation,
/// BadInitialisation, HighRMS, GoodRMS, UserCancelled, RTKInitialised or RTKNotInitialised
enum class InitEventType {
	GainedInitialisation,
	LostInitialisation,
	FailedInitialisation,
	BadInitialisation,
	HighRMS,
	GoodRMS,
	UserCancelled,
	RTKInitialised,
	RTKNotInitialised,
	SucceededInit,
	RTXConverged,
	RTXNotConverged,
};

/// Valid initialisation types are Plate, KnownPoint, NewPoint, OnTheFly, ResetRTK, ResetSVTracking or Null
enum class InitialisationType {
	Plate,
	KnownPoint,
	NewPoint,
	OnTheFly,
	ResetRTK,
	ResetSVTracking,
	Null,
};

/// Valid GPS survey types are RealTime, PostProcess or Infill
enum class GpsSurveyType {
	RealTime,
	PostProcess,
	Infill,
};

/// Valid stakeout methods are ToThePoint, FromAPoint, FromStartPosition, FromLastPointStaked, PointRelativeToAzimuth, PointOffsetFromPoint,
/// ToTheLine, ToTheArc, PointOffsetFromLine, PointOffsetFromArc, OffsetLine, OffsetArc, PointOnLine, PointOnArc, IntersectionPointOfArc,
/// CentrePointOfArc, SlopeFromLine, SlopeFromArc, PointSkewOffsetFromLine, PointSkewOffsetFromArc, DistanceAlongLine, StationAndOffset, PositionOnRoad,
/// SideSlopeFromAlignment, StationOnString, NearestOffset, StationAlongString, ToTheDTM, ToTheElevation, StationOnAlignment, StationSkewOffsetFromAlignment,
/// StationSkewOffsetFromRoad, StationSkewOffsetFromString, StationOnAdditionalString, StationAlongAdditionalString or PositionFromFile
enum class StakeoutMethodType {
	ToThePoint,
	FromAPoint,
	FromStartPosition,
	FromLastPointStaked,
	PointRelativeToAzimuth,
	PointOffsetFromPoint,
	ToTheLine,
	ToTheArc,
	PointOffsetFromLine,
	PointOffsetFromArc,
	OffsetLine,
	OffsetArc,
	PointOnLine,
	PointOnArc,
	IntersectionPointOfArc,
	CentrePointOfArc,
	SlopeFromLine,
	SlopeFromArc,
	PointSkewOffsetFromLine,
	PointSkewOffsetFromArc,
	DistanceAlongLine,
	StationAndOffset,
	PositionOnRoad,
	SideSlopeFromAlignment,
	StationOnString,
	NearestOffset,
	StationAlongString,
	ToTheDTM,
	ToTheElevation,
	StationOnAlignment,
	StationSkewOffsetFromAlignment,
	StationSkewOffsetFromRoad,
	StationSkewOffsetFromString,
	StationOnAdditionalString,
	StationAlongAdditionalString,
	PositionFromFile,
	ToThePolyline,
	DistanceAlongPolyline,
	PointsOnPolyline,
	PointsOffsetFromPolyline,
	SlopeFromPolyline,
	PointsSkewOffsetFromPolyline,
};

/// Valid define elevation methods are ElevationSlopeFromPoint, ElevationDeltaFromPoint, ElevationSlopeFromLine, ElevationDeltaFromLine,
/// ElevationSlopeFromArc, ElevationDeltaFromArc, ElevationSlopeFromAlignment, ElevationDeltaFromAlignment, ElevationSlopeFromString,
/// ElevationDeltaFromString, ElevationSlopeFromPolyline, ElevationDeltaFromPolyline or ElevationKeyIn
enum class DefineElevationMethodType {
	ElevationSlopeFromPoint,
	ElevationDeltaFromPoint,
	ElevationSlopeFromLine,
	ElevationDeltaFromLine,
	ElevationSlopeFromArc,
	ElevationDeltaFromArc,
	ElevationSlopeFromAlignment,
	ElevationDeltaFromAlignment,
	ElevationSlopeFromString,
	ElevationDeltaFromString,
	ElevationSlopeFromPolyline,
	ElevationDeltaFromPolyline,
	ElevationKeyIn,
};

/// Valid skew methods are SkewByAzimuth, SkewByAngleForward or SkewByAngleBackward
enum class SkewMethodType {
	SkewByAzimuth,
	SkewByAngleForward,
	SkewByAngleBackward,
};

/// Valid horizontal offset methods are Tangential to master or Tangential to substring
enum class HorizontalOffsetMethodType {
	Tangential to master,
	Tangential to substring,
};

/// Valid station classes are StraightToSpiral, SpiralToArc, ArcToSpiral, SpiralToStraight, SpiralToSpiral, StraightToArc,
/// ArcToStraight, IntersectionPoint, CrossSection, VerticalCurveStart, VerticalCurveEnd, VerticalPoint, RoadStart, RoadEnd,
/// TemplateAssignment, SuperelevationStart, WideningStart, WideningEnd, SuperelevationEnd, WideningMaximum, SuperelevationMaximum,
/// SuperelevationEqual, SuperelevationInterest, VerticalSagPoint, VerticalSummitPoint or StationEquation
enum class EachStationClassType {
	StraightToSpiral,
	SpiralToArc,
	ArcToSpiral,
	SpiralToStraight,
	SpiralToSpiral,
	StraightToArc,
	ArcToStraight,
	IntersectionPoint,
	CrossSection,
	VerticalCurveStart,
	VerticalCurveEnd,
	VerticalPoint,
	RoadStart,
	RoadEnd,
	TemplateAssignment,
	SuperelevationStart,
	WideningStart,
	WideningEnd,
	SuperelevationEnd,
	WideningMaxium,
	WideningMaximum,
	SuperelevationMaximum,
	SuperelevationEqual,
	SuperelevationInterest,
	VerticalSagPoint,
	VerticalSummitPoint,
	StationEquation,
	NoneToArc,
	NoneToStraight,
	ArcToArcCompound,
	ArcToArcReverse,
	ArcToNone,
	StraightToNone,
};

/// StationClassType ...
using StationClassType = QString;

/// Valid side slope from alignment methods are OffsetAndElevation, OffsetAndGrade or OffsetAndVerticalDistance
enum class SideSlopeFromAlignMethodType {
	OffsetAndElevation,
	OffsetAndGrade,
	OffsetAndVerticalDistance,
};

/// Valid side slope types are HorizontalAndVerticalDistance, GradeAndSlopeDistance or GradeAndHorizontalDistance
enum class SideSlopeType {
	HorizontalAndVerticalDistance,
	GradeAndSlopeDistance,
	GradeAndHorizontalDistance,
};

/// Valid traverse adjustment methods are Compass or Transit
enum class AdjustmentMethodType {
	Compass,
	Transit,
};

/// Valid traverse angular and elevation adjustment methods are ProportionalToDistance, EqualProportions or None
enum class ErrorDistributionType {
	ProportionalToDistance,
	EqualProportions,
	None,
};

/// Valid traverse closure status values are NotAdjusted, Closed or Adjusted
enum class ClosureStatusType {
	NotAdjusted,
	Closed,
	Adjusted,
};

/// Valid distance units (for display) are Metres, InternationalFeet,
/// USSurveyFeet or Pixels
enum class DistUnitsType {
	Metres,
	InternationalFeet,
	USSurveyFeet,
	Pixels,
};

/// Valid angle units (for display) are DMSDegrees, DecimalDegrees, Gons, Mils or QuadrantBearings
enum class AngleUnitsType {
	DMSDegrees,
	DecimalDegrees,
	Gons,
	Mils,
	QuadrantBearings,
};

/// Valid azimuth formats (for display) are Azimuth or QuadrantBearings
enum class AzimuthFormatType {
	Azimuth,
	QuadrantBearings,
};

/// Valid latitude and longitude units (for display) are DMSDegrees or DecimalDegrees
enum class LatLongUnitsType {
	DMSDegrees,
	DecimalDegrees,
};

/// Valid coordinate order settings (for display) are North-East-Elevation, East-North-Elevation,
/// Y-X-Z (Y = North),  X-Y-Z (Y = North) or XYZ_CAD (Y = North)
enum class CoordOrderType {
	North_East_Elevation,
	East_North_Elevation,
	Y_X_Z,
	X_Y_Z,
	XYZ_CAD,
};

/// Valid temperature units (for display) are Celsius or Fahrenheit
enum class TempUnitsType {
	Celsius,
	Fahrenheit,
};

/// Valid pressure units (for display) are MilliBar, InchHg or mmHg
enum class PressUnitsType {
	MilliBar,
	InchHg,
	mmHg,
};

/// Valid grade (gradient) display settings are Percentage, RatioRiseRun, RatioRunRise or Angle
enum class GradeUnitsType {
	Percentage,
	RatioRiseRun,
	RatioRunRise,
	Angle,
};

/// Valid area units (for display) are SquareMetres, SquareMiles, SquareFeet, SquareUSSurveyFeet, Acres or Hectares
enum class AreaUnitsType {
	SquareMetres,
	SquareMiles,
	SquareFeet,
	SquareUSSurveyFeet,
	Acres,
	Hectares,
	SquareYards,
	SquareUSSurveyYards,
};

/// Valid volume units (for display) are CubicMetres, CubicFeet, CubicUSSurveyFeet,
/// CubicYards, CubicUSSurveyYards, AcreFeet or USAcreFeet
enum class VolumeUnitsType {
	CubicMetres,
	CubicFeet,
	CubicUSSurveyFeet,
	CubicYards,
	CubicUSSurveyYards,
	AcreFeet,
	USAcreFeet,
};

/// Valid stationing formats (for display) are 1000.0, 10+00.0, 1+000.0 or StationIndex
enum class StationingFormatType {
	_1000_0,
	_10_00_0,
	_1_000_0,
	StationIndex,
};

/// "0" indicates not applicable. For metric, valid distance display precision types 0, 1, 2, 3, 4. For feet, 0 - 32.
enum class DistanceDPsType {
	_0,
	_1,
	_2,
	_3,
	_4,
	_8,
	_16,
	_32,
};

/// Valid angle display precision types for DMS angles are 0.1 of a second and 1 second. Three, 4, or 5 decimal places are the applicable choices for DDD.dddd angles
enum class AngleDPs {
	_0,
	_1,
	_3,
	_4,
	_5,
};

/// AveragingType ...
enum class AveragingType {
	Weighted,
	Unweighted,
};

/// Valid vertical angles are VerticalAngle and Inclination
enum class VerticalAngleType {
	VerticalAngle,
	Inclination,
};

/// Valid vertical angles are Local, UTC, and GPSWeekSec
enum class TimeFormatType {
	Local,
	UTC,
	GPSWeekSec,
};

/// Valid mass units (for display) are Milligrams, Grams, Kilograms, or Tons (metric)
enum class MassUnitsType {
	Kilograms,
	Grams,
	Kilograms,
	MetricTons,
	Ounces,
	Pounds,
	Stone,
	ImperialTons,
	USTons,
};

/// Valid azimuth types are Grid, Magnetic, Local, WGS84, Sun or empty (null)
enum class AzimuthType {
	Grid,
	Magnetic,
	Local,
	WGS84,
	Sun,
};

/// Valid orientation types are Vertical, VerticalTiltError, MagneticTiltComp or InertialTiltComp
enum class OrientationType {
	Vertical,
	VerticalTiltError,
	MagneticTiltComp,
	InertialTiltComp,
};

/// Valid IMU allignment types are "NotAvailable", "Unaligned", "Coarse", or "Fine"
enum class IMUAlignmentType {
	NotAvailable,
	Unaligned,
	Coarse,
	Fine,
};

/// Valid distance types are Grid, Ground or Ellipsoid
enum class DistanceType {
	Grid,
	Ground,
	Ellipsoid,
};

/// Valid attribute types are Numeric, Text, Menu, Date, Time, File, Integer or Photo
enum class AttributeType {
	Numeric,
	Text,
	Menu,
	Date,
	Time,
	File,
	Integer,
	Photo,
};

/// Valid computed azimuth methods are BetweenTwoPoints, BisectedAzimuths,
/// BisectedCorner, AzimuthPlusTurnedAngle or AzimuthToLineOffset
enum class ComputeAzimuthMethodType {
	BetweenTwoPoints,
	BisectedAzimuths,
	BisectedCorner,
	AzimuthPlusTurnedAngle,
	AzimuthToLineOffset,
};

/// Valid computed distance methods are BetweenTwoPoints, BetweenPointAndLine or BetweenPointAndArc
enum class ComputeDistMethodType {
	BetweenTwoPoints,
	BetweenPointAndLine,
	BetweenPointAndArc,
};

/// Valid cogo translation methods are EnteredDeltas or TwoPoints
enum class CogoTranslationMethodType {
	EnteredDeltas,
	TwoPoints,
};

/// A continuous survey offset element Horizontal and Vertical distance component elements
struct ContOffsetDirectionType {
	double Horizontal;
	double Vertical;
};

/// An ellipsoid element contains EarthRadius (distance) and Flattening (ratio) elements
struct EllipsoidRecType {
	DistOrNullType EarthRadius;
	DoubleOrNullType Flattening;
	IntegerOrNullType LocalEllipsoidEPSG;
	IntegerOrNullType LocalEllipsoidID;
	Notes Notes;
};

/// An ellipsoid element contains EarthRadius (distance) and Flattening (ratio) elements
struct EllipsoidRecWithIDType extends EllipsoidRecType  {
	QByteArray IDAttr;
	QString TimeStampAttr;
};

/// An datum element contains the datum type and its associated parameters
struct DatumRecType {
	QString Type;
	QString Direction;
	QString GridName;
	DistOrNullType EarthRadius;
	DoubleOrNullType Flattening;
	double RotationX;
	double RotationY;
	double RotationZ;
	double TranslationX;
	double TranslationY;
	double TranslationZ;
	double Scale;
	double ReferenceGlobalFrameID;
	IntegerOrNullType ReferenceGlobalFrameEPSG;
	double ReferenceGlobalFrameEpoch;
	QString ReferenceGlobalFrameName;
	QString DisplacementModelName;
	IntegerOrNullType LocalDatumID;
	IntegerOrNullType LocalDatumEPSG;
	IntegerOrNullType LocalGeographicCoordinateReferenceSystemEPSG;
	IntegerOrNullType GlobalGeographicCoordinateReferenceSystemEPSG;
	IntegerOrNullType DatumTransformationEPSG;
	Notes Notes;
};

/// An datum element contains the datum type and its associated parameters
struct DatumRecWithIDType extends DatumRecType  {
	QByteArray IDAttr;
	QString TimeStampAttr;
};

/// A horizontal adjustment element contains the adjustment type and its associated parameters
struct HorizAdjRecType {
	QString Type;
	double OriginNorth;
	double OriginEast;
	double TranslationNorth;
	double TranslationEast;
	double Rotation;
	double ScaleFactor;
	Notes Notes;
};

/// A horizontal adjustment element contains the adjustment type and its associated parameters
struct HorizAdjRecWithIDType extends HorizAdjRecType  {
	QByteArray IDAttr;
	QString TimeStampAttr;
};

/// A vertical adjustment element contains the adjustment type and its associated parameters
struct VertAdjRecType {
	QString Type;
	double OriginNorth;
	double OriginEast;
	double SlopeNorthPerUnit;
	double SlopeEastPerUnit;
	double ConstantAdjustment;
	QString GeoidName;
	IntegerOrNullType GeoidID;
	IntegerOrNullType VerticalDatumEPSG;
	IntegerOrNullType VerticalCoordinateReferenceSystemEPSG;
	Notes Notes;
};

/// A vertical adjustment element contains the adjustment type and its associated parameters
struct VertAdjRecWithIDType extends VertAdjRecType  {
	QByteArray IDAttr;
	QString TimeStampAttr;
};

/// Valid precision units types are 1Sigma, 95Percent or 99Percent.
/// This type indicates the confidence level at which the GNSS precision values are reported.
enum class PrecisionUnitsType {
	_1Sigma,
	_95Percent,
	_99Percent,
	DRMS,
};

/// The Environment section DisplaySettings element records the display units that were set in the job at the time of export
struct UnitsRecType {
	QString DistanceUnits;
	QString HeightUnits;
	QString AngleUnits;
	QString AzimuthFormat;
	QString LatitudeLongitudeUnits;
	QString CoordinateOrder;
	QString TemperatureUnits;
	QString PressureUnits;
	QString GradeUnits;
	QString AreaUnits;
	QString VolumeUnits;
	QString MassUnits;
	QString StationingFormat;
	DistOrNullType StationIndexIncrement;
	QString PrecisionUnits;
	QString DistanceDisplayDPs;
	QString CoordinateDisplayDPs;
	QString AreaDisplayDPs;
	QString VolumeDisplayDPs;
	QString MassDisplayDPs;
	QString AngleDisplayDPs;
	QString LaserVADisplay;
	QString TimeFormat;
	Notes Notes;
};

/// The UnitsRecord element records the display units that were set in the job at this time in the field work
struct UnitsRecWithIDType extends UnitsRecType  {
	QByteArray IDAttr;
	QString TimeStampAttr;
};

/// The JobPropertiesRecord element records any details relating to the job that the user has entered
struct JobPropertiesRecType {
	QString Reference;
	QString Description;
	QString Operator;
	QString JobNote;
	QString TectonicPlate;
	QString ApplyJobPointNameRange;
	IntegerOrNullType MinimumJobPointName;
	IntegerOrNullType MaximumJobPointName;
	Notes Notes;
};

/// Extends the jobPropertiesRecType for time-stamped recording of this record to the journal
struct JobPropertiesRecWithIDType extends JobPropertiesRecType  {
	QByteArray IDAttr;
	QString TimeStampAttr;
};

/// The Environment section TimeZoneRecord element records the time zone name and
/// offset (in hours) that applied at the time of export
struct TimeZoneRecType {
	QString ZoneName;
	double HoursToUTC;
	Notes Notes;
};

/// The TimeZoneRecord element records the time zone name and offset (in hours) that applies at this
/// time in the field work (and will be output to the job again if it changes during the course of the job)
struct TimeZoneRecWithIDType extends TimeZoneRecType  {
	QByteArray IDAttr;
	QString TimeStampAttr;
};

/// This element records base or rover GPS receiver elevation and PDOP mask settings
struct SurveyOptionsType {
	QByteArray IDAttr;
	QString TimeStampAttr;
	double ElevationMask;
	double PDOPMask;
	Notes Notes;
};

/// This element records the GPS time as the GPS week and the seconds within the week
struct GPSTimeType {
	double GPSWeek;
	double Seconds;
};

/// This element provides the design details for a line or arc stakeout element
struct LineArcDesignType {
	QString Name;
	QString Code;
	QString StakeoutMethod;
	double Station;
	CoordOrNullType Offset;
	CoordOrNullType Elevation;
	DistOrNullType VerticalOffset;
	QString StakedFromElementStartPoint;
	double ElementLength;
	CoordOrNullType OriginalDesignElevation;
	QString SkewMethod;
	AngleOrNullType SkewAzimuth;
	AngleOrNullType SkewAngle;
	CoordOrNullType SelectedElevation;
	CoordOrNullType AdjustedElevation;
	DistOrNullType DistanceAlongLine;
};

/// This element provides the design details for a staked slope position stakeout element
struct LeftRightSlopeDesignType {
	QString Type;
	double HorizontalDistance;
	double VerticalDistance;
	double SlopeDistance;
	double Grade;
};

/// This element provides the design details for determining the design elevation of the offset point
struct ElevationDesignType {
	QString Method;
	double Grade;
	DistOrNullType VerticalOffset;
	double Elevation;
};

/// A Polar element that provides the azimuth, horizontal distance and vertical distance between two positions
struct PolarType {
	AngleOrNullType Azimuth;
	DistOrNullType HorizontalDistance;
	DistOrNullType VerticalDistance;
};

/// ItemType ...
struct ItemType {
	double NAttr;
	QString Value;
};

/// A traverse leg element records names of the from and to points for the leg and a Polar element that
/// provides the azimuth (grid), horizontal distance (ground distance) and vertical distance for the leg
struct TraverseLegType {
	double NAttr;
	QString FromPoint;
	QString ToPoint;
	PolarType Polar;
};

/// Valid instrument and target measurement methods are TrueHeight or BottomNotch
enum class InstTargetMeasurementMethodType {
	TrueHeight,
	BottomNotch,
	SXNotch,
};

/// The raw instrument and target height elements record the measurement method along with the measurement and the offsets that apply
struct RawInstTargetHeightType {
	QString MeasurementMethod;
	DistOrNullType MeasuredHeight;
	double HorizontalOffset;
	double VerticalOffset;
};

/// Circle elements record horizontal and vertical circle angle readings and the measured EDM distance.
/// The instrument face and the angular and distance standard errors for the single observation are also recorded.
struct CircleType {
	AngleOrNullType HorizontalCircle;
	AngleOrNullType VerticalCircle;
	DistOrNullType EDMDistance;
	QString Face;
	AngleOrNullType HorizontalCircleStandardError;
	AngleOrNullType VerticalCircleStandardError;
	DistOrNullType EDMDistanceStandardError;
	QString EDMMeasurementMode;
	AngleOrNullType RawVerticalCircle;
	DistOrNullType RawEDMDistance;
};

/// A grid coordinate position providing North, East and Elevation values for a point
struct GridPosType {
	CoordOrNullType North;
	CoordOrNullType East;
	CoordOrNullType Elevation;
};

/// A local grid coordinate position providing the local grid North, East and Elevation
/// values for a point along with the ID of the transformation that that will transform
/// the local position to or from a database grid position.
struct LocalGridPosType {
	CoordOrNullType North;
	CoordOrNullType East;
	CoordOrNullType Elevation;
	QString ReferenceTransformation;
};

/// Grid deltas providing the North, East and Elevation coordinate differences
/// (typically this element will provide the deltas from a measured position to a design position)
struct GridDeltaType {
	DistOrNullType DeltaNorth;
	DistOrNullType DeltaEast;
	DistOrNullType DeltaElevation;
};

/// This element provides the grid standard deviations for an averaged point
struct GridStdDeviationsType {
	DistOrNullType NorthStandardDeviation;
	DistOrNullType EastStandardDeviation;
	DistOrNullType ElevationStandardDeviation;
};

/// This element provides the rotation definition for a cogo transformation operation
struct RotationDefnType {
	QString RotationOriginPoint;
	GridPosType RotationOriginGrid;
	double RotationAngle;
};

/// This element provides the scaling definition for a cogo transformation operation
struct ScaleDefnType {
	QString ScaleOriginPoint;
	GridPosType ScaleOriginGrid;
	double ScaleFactor;
};

/// This element provides the translation definition for a cogo transformation operation
struct TranslationDefnType {
	QString TranslationDefinitionMethod;
	QString TranslationFromPoint;
	QString TranslationToPoint;
	GridDeltaType TranslationDeltas;
};

/// This is a point in a design cross-section definition - provides the cross-section point code (if any) and
/// the point's offset and elevation
struct CrossSectionPointType {
	QString Code;
	double Offset;
	CoordOrNullType Elevation;
};

/// This is a side slope point in a design cross-section definition - provides the cross-section point code (if any)
/// along with the cut and fill grades to be applied and ditch width
struct CrossSectionSideSlopeType {
	QString Code;
	GradeOrNullType CutGrade;
	GradeOrNullType FillGrade;
	double DitchWidth;
};

/// This element provides all the points that define one side of a design cross-section report
struct CrossSectionElementsType {
	std::vector<CrossSectionPointType> Point;
	std::vector<CrossSectionSideSlopeType> SideSlope;
};

/// This element provides the details for the starting or ending point of a level loop
struct LevelLoopStartEndPointType {
	QString Name;
	QByteArray ID;
	double Elevation;
};

/// This element records the test readings for level test operation
struct LevelTestReadingsType {
	double Point1VerticalReading;
	double Point2VerticalReading;
};

/// Descriptions are extra optional text fields that (like codes) that can be assigned to some records
struct DescType {
	QString NameAttr;
	QString Value;
};

/// Valid scan types are ScanFullCircle, ScanRectangle, ScanPolygon, ScanFullDome, ScanHalfDome or ScanRectangleBySides
enum class ScanType {
	ScanFullCircle,
	ScanRectangle,
	ScanPolygon,
	ScanFullDome,
	ScanHalfDome,
	ScanRectangleBySides,
};

/// Valid rectFrameComplements are NoRectFrameComplement, SmallRectFrameComplement or LargeFrameComplement
enum class RectFrameComplementType {
	NoRectFrameComplement,
	SmallRectFrameComplement,
	LargeRectFrameComplement,
};

/// Valid polarFrameType's are NoPolarFrame, ZenithPolarFrame or NadirPolarFrame
enum class PolarFrameType {
	NoPolarFrame,
	ZenithPolarFrame,
	NadirPolarFrame,
};

/// Valid instrument precisions sources are UserEntered or FromInstrument
enum class PrecisionsSourceType {
	UserEntered,
	FromInstrument,
};

/// Valid level loop methods are BF (backsight/foresight) or BFFB (backsight/foresight/foresight/backsight)
enum class LevelLoopMethodType {
	BF,
	BFFB,
};

/// The associatedFileType is used in the LinkedFiles and ActiveMapFiles elements to present the file names of the associated files
struct AssociatedFileType {
	string | null SelectableAttr;
	QString Value;
};

/// Valid observation uses are NotUsed, VerticalOnly, HorizontalOnly or HorizontalAndVertical. This indicates
/// how a backsight observation is used in a Station Setup Plus or Resection setup.
enum class StationSetupBacksightObservationUseType {
	NotUsed,
	VerticalOnly,
	HorizontalOnly,
	HorizontalAndVertical,
};

/// Valid area entity element types are Line and Arc
enum class AreaEntityElementType {
	Line,
	Arc,
};

/// A grid coordinate position providing North, East and Elevation values for a point along with the point name if applicable
struct GridPosWithNameType {
	QString Name;
	CoordOrNullType North;
	CoordOrNullType East;
	CoordOrNullType Elevation;
};

/// An areaEntityType element records the details of an individual line or arc entity used in an area computation
struct AreaEntityType {
	QString Type;
	QString Name;
	GridPosWithNameType Start;
	GridPosWithNameType End;
	GridPosWithNameType Center;
	double ScribedAngle;
	QString Direction;
};

/// An entityListType element lists all the entities used in an area computation
struct EntityListType {
	std::vector<AreaEntityType> Entity;
};

/// Valid 'Grid (local)' transformation methods are Line and Helmert
enum class TransformationMethodType {
	Line,
	Helmert,
	SevenParameter,
};

/// Valid 'Grid (local)' vertical adjustment methods are NoAdjustment, ConstantAdjustment and InclinedPlane
enum class TransformationVerticalAdjustmentMethodType {
	NoAdjustment,
	ConstantAdjustment,
	InclinedPlane,
};

/// A horizontal only grid coordinate position providing North and East values
struct HorizGridPosType {
	CoordOrNullType North;
	CoordOrNullType East;
};

/// Valid scale application methods are Free, FixedToOne and AlongLocalNorthingAxisOnly
enum class ScaleApplicationMethodType {
	Free,
	FixedToOne,
	AlongLocalNorthingAxisOnly,
};

/// The gridPointType is used for the Point1 and Point2 elements that hold the position details
/// for the points used to define the 3D axis in the Measure 3D axes measurement option
struct GridPointType {
	QString Name;
	QString Code;
	GridPosType Grid;
};

/// Valid triangle solution methods are Side-Side-Side, Angle-Side-Angle, Side-Angle-Angle,
/// Side-Angle-Side and Side-Side-Angle
enum class TriangleSolutionMethodType {
	Side_Side_Side,
	Angle_Side_Angle,
	Side_Angle_Angle,
	Side_Angle_Side,
	Side_Side_Angle,
};

/// CalcEnteredDistanceType ...
struct CalcEnteredDistanceType {
	QString CalculatedAttr;
	double Value;
};

/// CalcEnteredAngleType ...
struct CalcEnteredAngleType {
	QString CalculatedAttr;
	double Value;
};

/// Valid arc solution parameter one methods are Radius,
/// Delta, DegreeArc and DegreeChord
enum class ArcSolutionParamOneMethodType {
	Radius,
	Delta,
	DegreeArc,
	DegreeChord,
};

/// Valid arc solution parameter two methods are Delta,
/// Length, Chord, Tangent, External and MidOrdinate
enum class ArcSolutionParamTwoMethodType {
	Delta,
	Length,
	Chord,
	Tangent,
	External,
	MidOrdinate,
};

/// Valid arc layout methods are PCDeflection,
/// PIDeflection, TangentOffset and ChordOffset
enum class ArcLayoutMethodType {
	PCDeflection,
	PIDeflection,
	TangentOffset,
	ChordOffset,
};

/// Valid mining auto stake methods are AutostakeCenterline, AutostakeGradeline
/// AutostakeLaserline, AutostakeBlasthole, AutostakePivotpoint, AutostakeProjectline and AutostakeLaserlineFromCenterline
enum class MiningAutostakeMethodType {
	AutostakeCenterline,
	AutostakeGradeline,
	AutostakeLaserline,
	AutostakeBlasthole,
	AutostakePivotpoint,
	AutostakeProjectline,
	AutostakeLaserlineFromCenterline,
};

/// Valid volume computation methods are AboveAnElevation, VoidVolume
/// SurfaceToElevation, SurfaceToSurface and StockpileDepression
enum class VolumeComputationMethodType {
	AboveAnElevation,
	VoidVolume,
	SurfaceToElevation,
	SurfaceToSurface,
	StockpileDepression,
	SurfaceArea,
};

/// An element containing the computed cut and/or fill volumes and the cut/fill balance
struct VolumeResultsType {
	VolumeOrNullType CutVolume;
	VolumeOrNullType FillVolume;
	VolumeOrNullType CutFillBalance;
};

/// Defines a 3D biVector for rotation.
/// For biVectors,
/// XX represents the quantity of the U2U3 basis area
/// YY represents the quantity of the U3U1 basis area
/// ZZ represents the quantity of the U1U2 basis area
struct BiVector3DType {
	DoubleOrNullType XX;
	DoubleOrNullType YY;
	DoubleOrNullType ZZ;
};

/// Defines the attitude of a device in terms of pitch, roll and yaw
struct DeviceAttitudeType {
	DoubleOrNullType Pitch;
	DoubleOrNullType Roll;
	DoubleOrNullType Yaw;
};

/// DeviceAxisBiVectorGroup ...
struct DeviceAxisBiVectorGroup {
	BiVector3DType BiVector;
	BiVector3DType StandardDeviation;
};

/// DeviceAttitudeGroup ...
struct DeviceAttitudeGroup {
	DeviceAttitudeType Attitude;
	DeviceAttitudeType AttitudeStandardDeviation;
	double MagneticDirectionDisturbance;
	double MagneticStrengthDisturbance;
	QString IMUAlignmentState;
};

/// A base definition for the following deviceAxisOrientationType definition
struct DeviceAxisOrientationBaseType {
	QString AzimuthType;
	QString Type;
};

/// Provides details of a device axis orientation by means of a choice of biVector or device
/// attitude pitch, roll and yaw values.  The deviceAxisBiVectorGroup choice has an optional
/// StandardDeviation biVector element to allow the recording of the standard deviation of the
/// axis orientation components. The deviceAttitudeGroup choice has an options AttitudeStandardDeviation
/// element to allow the recording of the standard deviations of the pitch, roll and yaw values as well as
/// optional Magnetic Direction and Strength Disturbance values.
struct DeviceAxisOrientationType extends DeviceAxisOrientationBaseType  {
	DeviceAxisBiVectorGroup DeviceAxisBiVectorGroup;
	DeviceAttitudeGroup DeviceAttitudeGroup;
};

/// Valid quality warning values are NotSupported, NotCalibrated, NotChecked, Yes and No
enum class QualityWarningType {
	NotSupported,
	NotCalibrated,
	NotChecked,
	Yes,
	No,
};

/// Valid tilt events are Calibration and StartSurvey. These indicate the reason
/// for the recording of a TiltSensorCalibrationRecord: Calibration = a tilt sensor
/// calibration has been carried out, StartSurvey: a record showing the status of the
/// tilt sensor calibration when a survey is started.
enum class TiltEventType {
	Calibration,
	StartSurvey,
};

/// Valid calibration methods are ToIMU and ToVial. These indicate the reference
/// source for determining level (plumb) when performing a Tilt Sensor calibration.
/// See TiltSensorCalibrationRecord: CalibrationMethod.
enum class CalibrationMethodType {
	ToIMU,
	ToVial,
};

/// Defines a photogrammetry observation in terms of the image used and the pixel coordinates from that image.
/// These values are converted to a ray start position and ray direction in the world's frame of reference. The intersection
/// of two or more such rays is used to compute the point's position.
struct PhotoObsType {
	QByteArray ImageID;
	double RowPixel;
	double ColumnPixel;
	double PixelStdDeviation;
};

/// Valid tilt sensor status types are NotInitialised, Faulty, NotCalibrated, CalibratedOk,
/// Cancelled, CalibrationFailed, CalibrationExpired or StateUnrecognized.
enum class TiltSensorStatusType {
	NotInitialised,
	Faulty,
	NotCalibrated,
	CalibratedOk,
	Cancelled,
	CalibrationFailed,
	CalibrationExpired,
	StateUnrecognized,
};

/// The LinkedFiles element provides a list of the external
/// files linked with the job at the time of export
struct LinkedFilesType {
	std::vector<AssociatedFileType> File;
};

/// The type definition for the LinkedFilesRecord elements that
/// are recorded in the FieldBook section of the JobXML file
struct LinkedFilesRecWithIDType extends LinkedFilesType  {
	QByteArray IDAttr;
	QString TimeStampAttr;
};

/// The ActiveMapFiles element provides a list of the external
/// files selected for viewing in the map at the time of export
struct ActiveMapFilesType {
	std::vector<AssociatedFileType> File;
};

/// The type definition for the ActiveMapFilesRecord elements that
/// are recorded in the FieldBook section of the JobXML file
struct ActiveMapFilesRecWithIDType extends ActiveMapFilesType  {
	QByteArray IDAttr;
	QString TimeStampAttr;
};

/// The type definition for the ExportedFiles and DefinitionFiles elements in the AssociatedFiles
/// element in the Environment section of the JobXML file. The ExportedFiles element records
/// the unique file names for files exported from the job. The DefinitionFiles element records the
/// file names of design definition files such as road design files (RoadXML, GENIO or LandXML files)
/// or tunnel design files (TunnelXML files).
struct ExportedOrDefinitionFilesType {
	QString File;
};

/// The type definition for the ExportedFilesListRecord and DefinitionFilesListRecord elements that
/// are recorded in the FieldBook section of the JobXML file. The ExportedFilesListRecord records
/// the unique file names for files exported from the job. The DefinitionFilesListRecord records the
/// file names of design definition files such as road design files (RoadXML, GENIO or LandXML files)
/// or tunnel design files (TunnelXML files).
struct ExportedOrDefinitionFilesRecWithIDType extends ExportedOrDefinitionFilesType  {
	QByteArray IDAttr;
	QString TimeStampAttr;
};

/// Valid circular object method types are BisectTangents and CenterPlusTangent.
/// The appropriate method type can be chosen when measuring a circular object.
enum class CircularObjectMethodType {
	BisectTangents,
	CenterPlusTangent,
};

/// Valid station types are RawSensorValues, AzimuthOnly, FullOrientation and StandardResection
enum class PhotoStationType {
	RawSensorValues,
	AzimuthOnly,
	FullOrientation,
	StandardResection,
};

/// Defines the diagonal and upper-right corner of a symmetrical matrix. I.e. the lower left corner is symmetrical with the upper right.
struct Symmetrical3DMatrixType {
	double A00;
	double A01;
	double A02;
	double A11;
	double A12;
	double A22;
};

/// Defines all elements of a 3x3 matrix. I.e. it isn't symmetrical.
struct Full3DMatrixType {
	double A00;
	double A01;
	double A02;
	double A10;
	double A11;
	double A12;
	double A20;
	double A21;
	double A22;
};

/// Defines the lens model used by a camera
enum class LensModelType {
	Rectilinear,
	FTheta,
};

/// Defines a 3D vector for translation.
/// X represents the quantity of the U1 basis vector
/// Y represents the quantity of the U2 basis vector
/// Z represents the quantity of the U3 basis vector
struct Vector3DType {
	X: number;
	Y: number;
	Z: number;
};

/// Type of surveying instrument
enum class InstrumentType {
	Terrestrial,
	Aerial,
};

/// A series of ordered station Ids corresponding to the stations each image was taken from during the flight.
struct StationList {
	QByteArray StationID;
};

/// A flight block represents one series of images along with their camera positions and orientations taken during a single
/// continuous flight covering a single polygonal area. Alone or combined with other flight blocks, it defines an executed
/// flight mission.
struct FlightBlockType {
	QString NameAttr;
	QString StartTimeAttr;
	QString EndTimeAttr;
	FlightPlanType FlightPlan;
	StationList StationList;
};

/// Latitude and longitude coordinates
struct Node {
	double LatitudeAttr;
	double LongitudeAttr;
};

/// A flight plan represents a designated single area to be surveyed with a UAV. It is used to plan a flight before
/// any data is collected. One single continuous flight may end up covering several flight plans (without having to land).
/// a series of ordered latitude and longitude pairs defining the closed outline of the area to be flown.
/// The last pair connect to the first one.
struct FlightPlanType {
	number | null HeightAttr;
	number | null PercentForwardOverlapAttr;
	number | null PercentLateralOverlapAttr;
	Node Node;
};

/// Valid magnetic calibration device types are GNSSReceiver
enum class MagneticCalibrationDeviceType {
	GNSSReceiver,
};

/// Valid survey style device types are None, GNSS, Conventional or Integrated
enum class SurveyStyleDeviceType {
	None,
	GNSS,
	Conventional,
	Integrated,
};

/// Valid rover and base options survey types are RTK, RTKAndInfill, RTKAndDataLogging,
/// FastStatic, PPKinematic, RTDifferential, RTDifferentialAndInfill,
/// RTDifferentialAndDataLogging, PPDifferential or NoGPS
enum class RoverBaseOptionsSurveyType {
	RTK,
	RTKAndInfill,
	RTKAndDataLogging,
	FastStatic,
	PPKinematic,
	RTDifferential,
	RTDifferentialAndInfill,
	RTDifferentialAndDataLogging,
	PPDifferential,
	NoGPS,
};

/// Valid rover and base options survey types are RTCMCode, SBASOnly, OmniSTAROnly,
/// RTCMCtrl, RTCMCtrl23, RTCMCtrl30, CMR2Ctrl, CMR2Plus, CMR2Plus5Hz, CMRX,
/// NetworkADV, NetworkVRS, NetworkCMR, NetworkCMRNet, NetworkDiff, MultiStationCMR,
/// MultiStationRTCM, RTCMNet, RTXviaNTRIP or RTXviaSV
enum class RoverBaseOptionsRecordType {
	RTCMCode,
	SBASOnly,
	OmniSTAROnly,
	RTCMCtrl,
	RTCMCtrl23,
	RTCMCtrl30,
	CMR2Ctrl,
	CMR2Plus,
	CMR2Plus5Hz,
	CMRX,
	NetworkADV,
	NetworkVRS,
	NetworkCMR,
	NetworkCMRNet,
	NetworkDiff,
	MultiStationCMR,
	MultiStationRTCM,
	RTCMNet,
	RTXviaNTRIP,
	RTXviaSV,
};

/// Valid position storage types are HandHeld or Receiver
enum class LoggingDeviceType {
	HandHeld,
	Receiver,
};

/// Valid position storage types are StoreAsPositions or StoreAsVectors
enum class PositionStoreType {
	StoreAsPositions,
	StoreAsVectors,
};

/// Valid satellite differential correction types are NoCorrection, SBAS or OMNISTAR
enum class SatelliteDifferentialCorrectionType {
	NoCorrection,
	SBAS,
	OMNISTAR,
};

/// Valid stakeout point labels types are DesignName, AutoPointName,
/// DesignCode, LastCodeUsed, DesignStationAndOffset,
/// DesignNameWithPrefix or DesignNameWithSuffix
enum class StakeoutPointLabelsType {
	DesignName,
	AutoPointName,
	DesignCode,
	LastCodeUsed,
	DesignStationAndOffset,
	DesignNameWithPrefix,
	DesignNameWithSuffix,
};

/// Valid stakeout orient to types are OrientToHeading, OrientToNorth or OrientToReferenceAzimuth
enum class StakeoutOrientToType {
	OrientToHeading,
	OrientToNorth,
	OrientToReferenceAzimuth,
};

/// Valid stakeout total station deltas types are DistanceDeltas, AngleDistanceDeltas,
/// AnglesSlope, AzimuthDistance, GridDeltas or StationOffset
enum class StakeoutTotalStationDeltasType {
	DistanceDeltas,
	AngleDistanceDeltas,
	AnglesSlope,
	AzimuthDistance,
	GridDeltas,
	StationOffset,
};

/// Valid stakeout orient to types are MovingMap or MovingCursor
enum class StakeoutMapModeType {
	MovingMap,
	MovingCursor,
};

/// Valid stakeout total station view mode types are InOutAndLeftRightView or DirectionAndDistanceView
enum class StakeoutTotalStationViewModeType {
	InOutAndLeftRightView,
	DirectionAndDistanceView,
};

/// Valid vertical adjustment types are NoAdjustment, ConstantAdjustment or InclinedPlane
enum class VerticalAdjustmentType {
	NoAdjustment,
	ConstantAdjustment,
	InclinedPlane,
};

/// Valid calibration observation types are TopoPoint, KinematicPoint or RapidPoint
enum class CalibrationObservationType {
	TopoPoint,
	KinematicPoint,
	RapidPoint,
};

/// Valid coordinate types are Null, WGS84, Local, UncalibratedLocal,
/// Grid, LocalTransformedGrid, GridDeltas, ECEF, RTXECEF,
/// ECEFGround, ECEFDeltas, ECEFGroundDeltas, Polar, Ground,
/// Unturned, UnorientedPolar, Oriented, Circle, Corrected,
/// LaserOffset, StationOffset, MTA, MGRS, AsStored or ITRFGround
enum class CoordinateDisplayType {
	Null,
	WGS84,
	Local,
	UncalibratedLocal,
	Grid,
	LocalTransformedGrid,
	GridDeltas,
	ECEF,
	RTXECEF,
	ECEFGround,
	ECEFDeltas,
	ECEFGroundDeltas,
	Polar,
	Ground,
	UnorientedPolar,
	Oriented,
	RawCircle,
	Corrected,
	LaserOffset,
	StationOffset,
	MTA,
	MGRS,
	AsStored,
	ITRFGround,
};

/// Satellites ...
struct Satellites {
	QString SatelliteDifferentialCorrection;
	double ElevationMask;
	double PDOPMask;
	QString L2CEnabled;
	QString GlonassEnabled;
	QString GalileoEnabled;
	QString QZSSEnabled;
	QString BeiDouEnabled;
	QString L5Enabled;
	QString L2eEnabled;
	QString G1PTracked;
};

/// Antenna ...
struct Antenna {
	double AntennaNumber;
	double AntennaMethod;
	DistOrNullType MeasuredHeight;
};

/// This element type records the full base or rover GNSS receiver settings
struct FullSurveyOptionsType {
	QString SurveyType;
	QString LoggingDevice;
	QString TiltEnabled;
	QString RecordType;
	QString PositionStoreType;
	QString RovingAutoPrecisions;
	double RovingHorizontalPrecision;
	double RovingVerticalPrecision;
	Satellites Satellites;
	Antenna Antenna;
};

/// Measurement ...
struct Measurement {
	DistOrNullType HorizontalPrecision;
	DistOrNullType VerticalPrecision;
	QString AutoPrecisions;
};

/// Tilt ...
struct Tilt {
	QString TiltWarnings;
	DistOrNullType TiltLimit;
};

/// The quickMarkAndSettingsType definition provides the settings details for
/// rapid points and GNSS continuous points from the survey style.
struct QuickMarkAndContinuousSettingsType {
	Measurement Measurement;
	Tilt Tilt;
};

/// The AtmosphericCorrectionCoefficient value is a correction coefficient specific to the Trimble VX/S Series instruments
/// (it effectively combines the RefractiveIndex and CarrierWavelength values)
struct InstrumentRecordType {
	QString Type;
	DoubleOrNullType RefractiveIndex;
	DoubleOrNullType CarrierWavelength;
	QString EDMMeasurementMode;
	QString SetHorizontalCircleMode;
	QString Servo;
	DoubleOrNullType AnglesOnlyRate;
	QString TurnToZero;
	double AverageMeasurements;
	AngleOrNullType HorizontalAnglePrecision;
	AngleOrNullType VerticalAnglePrecision;
	DistOrNullType EDMPrecision;
	DoubleOrNullType EDMppm;
	QString InstrumentPrecisionsSource;
	double CenteringError;
	double BacksightCenteringError;
	QString Model;
	QString Serial;
	QString FirmwareVersion;
	QString UserDefinedName;
	DeltaAngleOrNullType InstrumentAppliedHorizontalCollimation;
	DeltaAngleOrNullType InstrumentAppliedVerticalCollimation;
	DeltaAngleOrNullType InstrumentAppliedAutolockHorizontalCollimation;
	DeltaAngleOrNullType InstrumentAppliedAutolockVerticalCollimation;
	DeltaAngleOrNullType TrunionAxisTiltCorrection;
	DoubleOrNullType InstrumentAppliedEDMConstant;
	DoubleOrNullType AtmosphericCorrectionCoefficient;
	DoubleOrNullType LevelAdditiveConstant;
	Notes Notes;
};

/// An instrument record that can be used at the top level in the FieldBook element.
/// The instrumentRecordType is also used in the SurveyStyleRecord that can be obtained
/// when a Plug In Survey Core application requests a JobXML output of a specific record.
struct InstrumentRecWithIDType extends InstrumentRecordType  {
	QByteArray IDAttr;
	QString TimeStampAttr;
};

/// A record that provides the point name and delta to the defined plane for
/// a point used in the definition of a plane.
struct PlaneResidualType {
	QString PointName;
	double Delta;
};

/// Valid tectonic plate name types are Unknown, Aegean Sea, Altiplano, Amurian, Anatolia, Antarctica,
/// Arabia, Australia, Balmoral Reef, Banda Sea, Birds Head, Burma, Capricorn, Caribbean, Caroline,
/// Cocos, Conway Reef, Easter, Eurasia, Futuna, Galapagos, India, Juan de Fuca, Juan Fernandez, Kermadec,
/// Lwandle, Macquarie, Manus, Maoke, Mariana, Molucca Sea, Nazca, New Hebrides, Niuafoou, North America,
/// North Andes, North Bismarck, Nubia, Okhotsk, Okinawa, Pacific, Panama, Philippine Sea, Rivera,
/// Sandwich, Scotia, Shetland, Solomon Sea, Somalia, South America, South Bismarck, Sunda, Sur, Timor,
/// Tonga, Woodlark or Yangtze
enum class TectonicPlateNameType {
	Unknown,
	Aegean Sea,
	Altiplano,
	Amurian,
	Anatolia,
	Antarctica,
	Arabia,
	Australia,
	Balmoral Reef,
	Banda Sea,
	Birds Head,
	Burma,
	Capricorn,
	Caribbean,
	Caroline,
	Cocos,
	Conway Reef,
	Easter,
	Eurasia,
	Futuna,
	Galapagos,
	India,
	Juan de Fuca,
	Juan Fernandez,
	Kermadec,
	Lwandle,
	Macquarie,
	Manus,
	Maoke,
	Mariana,
	Molucca Sea,
	Nazca,
	New Hebrides,
	Niuafoou,
	North America,
	North Andes,
	North Bismarck,
	Nubia,
	Okhotsk,
	Okinawa,
	Pacific,
	Panama,
	Philippine Sea,
	Rivera,
	Sandwich,
	Scotia,
	Shetland,
	Solomon Sea,
	Somalia,
	South America,
	South Bismarck,
	Sunda,
	Sur,
	Timor,
	Tonga,
	Woodlark,
	Yangtze,
};

/// Valid check result types are NotPerformed, InProgress, CompleteOk or CompleteFail
enum class CheckResultType {
	NotPerformed,
	InProgress,
	CompleteOk,
	CompleteFail,
};

/// Valid offset source types are ComputedAtRover, UploadedToRover, ComputedAtBase,
/// UploadedToBase or ComputedInController
enum class RTXRTKoffsetSourceType {
	ComputedAtRover,
	UploadedToRover,
	ComputedAtBase,
	UploadedToBase,
	ComputedInController,
};

/// Valid types of image are Normal, HDRCombined, HDRMulti, or Plummet.
/// Either a non-HDR (High Dynamic Range) image, a single, processed, HDR image or three component HDR images with varying exposures.
/// Or an image from a plummet camera.
enum class ImageType {
	Normal,
	HDRCombined,
	HDRMulti,
	Plummet,
};

/// This type is used to represent an epoch time on a trajectory.
struct EventType {
	double RogueTime;
	QString PointID;
};

/// Valid types of key are Method0, Method1, Method2, Method3, Method4, Method5, Method6, Method7, Method8, Method9, APC or Unknown.
/// If present, clarifies the AntennaMethod number.
enum class AntennaMeasurementKey {
	Method0,
	Method1,
	Method2,
	Method3,
	Method4,
	Method5,
	Method6,
	Method7,
	Method8,
	Method9,
	APC,
	Unknown,
};

/// Defines a NMEA Output definition consisting of the NMEA sentence type and the interval (or rate) at which it is output
struct NMEAOutputType {
	QString Sentence;
	double Rate;
};

/// Outputs ...
struct Outputs {
	std::vector<NMEAOutputType> Output;
};

/// Records the details of the NMEA output configuration set in the survey style.
struct NMEAConfigRecordType {
	Outputs Outputs;
	QString UseJobCoordinates;
	QString MaximumDQI2InGGA;
	QString MaximumAge9sInGGA;
	QString ExtendedGGA_RMC;
	QString GPGSTAlways;
	QString GNSSExtensions;
};

/// Identifies the epoch of a supported ITRF realisation.
enum class ItrfRealisationType {
	ITRF2014,
	ITRF2020,
};

/// A record that provides the closest distance to the selected surface from the
/// measured position along with the computed closest position on the surface.
struct MeasureToSurfacePointType {
	QString SurfaceName;
	DistOrNullType DistanceToSurface;
	GridPosType PointOnSurface;
};

/// Valid satellite systems are
enum class SatelliteSystemType {
	GPS,
	GLONASS,
	GALILEO,
	QZSS,
	BEIDOU,
	IRNSS,
};

/// TrimbleFrameIDType ...
using TrimbleFrameIDType = double;

/// CoordinateSystemTrimbleIDType ...
using CoordinateSystemTrimbleIDType = IntegerOrNullType;

/// CoordinateSystemISOType ...
using CoordinateSystemISOType = IntegerOrNullType;

/// A decimal coordinate system Identification number. 
/// These numbers are issued by the European Petroleum Survey Group. 
/// The meaning of a number is dependent upon the context within the XML file.
/// Some values appear in multiple contexts and may refer to very different objects.
/// Refer to the epsg.org documentation for details.
using CoordinateSystemEPSGType = IntegerOrNullType;

/// Color packed as 0xARGB. 
/// Stored as DECIMAL. 
/// The Alpha channel (A) is UNUSED, always 0. 
/// The value 16711935 (0xFF00FF) should be interpreted as TRANSPARENT
using ColorARGBType = double;

/// Valid methods for Surface Inspections are
enum class SurfaceInspectionMethodType {
	HorizontalPlane,
	VerticalPlane,
	InclinedPlane,
	Cylinder,
	Surface,
	Scan,
	VerticalCylinder,
};

/// A single distance/color pair.
struct SurfaceInspectionColorBand {
	double Distance;
	double Color;
};

/// A list of distance/color pairs
struct ColorBands {
	std::vector<SurfaceInspectionColorBand> Band;
};

/// A record that color map.
struct SurfaceInspectionColorMap {
	QString Name;
	double MinColor;
	double MaxColor;
	QString Gradient;
	ColorBands ColorBands;
};

/// The SurfaceInspectionRecord element records the details of a saved comparison between a scan and a surface.
struct SurfaceInspectionRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
	QString InputScan;
	QString Method;
	DistOrNullType RefDistance;
	QString RefPoint1;
	QString RefPoint2;
	QString RefPoint3;
	SurfaceInspectionColorMap ColorMap;
	double MinDistance;
	double MaxDistance;
	QString OutputName;
	QString OutputGuid;
	QString ReferenceSurface;
	QString Deleted;
};

/// The ScanRegionRecord element records the details of selected part(s) of scan(s), saved as a named "region".
struct ScanRegionRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
	QString RegionName;
	QString Guid;
	double Sequence;
	double NumberOfPoints;
	QString Deleted;
};

/// The details of one of the set of individual observations that are used to determine a MultiTilt GNSS observation
struct MultiTiltObservationType {
	ECEFDeltas ECEFDeltas;
	ECEF ECEF;
	RTXECEF RTXECEF;
	Precision Precision;
	QualityControl1 QualityControl1;
	QualityControl2 QualityControl2;
	QualityControl3 QualityControl3;
	DeviceAxisOrientationType DeviceAxisOrientation;
};

/// DisplacementModelIDType ...
using DisplacementModelIDType = double;

/// DisplacementModelType ...
enum class DisplacementModelType {
	Local,
	Tectonic,
};

/// KinematicTransformationIDType ...
using KinematicTransformationIDType = double;

/// KinematicTransformationType ...
enum class KinematicTransformationType {
	FourteenParameters,
	GridTransformation,
};

/// RfEpochType ...
using RfEpochType = double;

/// Valid types of total station target lock
enum class TargetLockType {
	NoLock,
	AutoLock,
	FineLock,
	LongRangeFineLock,
};

/// The Notes element contains one or more user entered, or automatically generated, pieces of text
struct Notes {
	QString Note;
};

/// The NoteRecord element contains user entered, or automatically generated, text
struct NoteRecord {
	QByteArray IDAttr;
	TimeStampOrNullType TimeStampAttr;
	Notes Notes;
};

/// The FeatureCodingRecord element provides details on the feature coding library used in the job
struct FeatureCodingRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
	QString LibraryName;
	QString SourceFilename;
	double AttributeCheckSum;
	QString AttributesStored;
	Notes Notes;
};

/// The NeighbourhoodAdjustment element in a CorrectionsRecord indicates whether Neighbourhood
/// adjustment (a type of adjustment used in Germany) has been applied to the computed grid
/// coordinates, and provides the weight exponent value
struct NeighbourhoodAdjustment {
	QString Applied;
	double WeightExponent;
};

/// The optional LevelInstrument element in a CorrectionsRecord indicates whether refraction and
/// earth curvature corrections have already been applied to the level observation values in the file
struct LevelInstrument {
	QString RefractionCorrectionApplied;
	DoubleOrNullType RefractionCoefficient;
	QString EarthCurvatureCorrectionApplied;
};

/// When the ApplySeaLevelCorrection element is set to true this indicates that sea level corrections should
/// be applied in the computation of coordinates. When set to true the coordinates in the ComputedGrid and
/// Reductions elements have had sea level corrections applied during their computation.
struct CorrectionsRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
	QString SouthAzimuth;
	QString GridOrientation;
	double MagneticDeclination;
	QString Distances;
	QString ApplySeaLevelCorrection;
	NeighbourhoodAdjustment NeighbourhoodAdjustment;
	LevelInstrument LevelInstrument;
	Notes Notes;
	AngleOrNullType ReferenceAzimuth;
};

/// The CoordinateSystemRecord element provides the names of the coordinate system,
/// zone and datum for coordinate systems selected from the coordinate system library
struct CoordinateSystemRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
	QString SystemName;
	QString ZoneName;
	QString DatumName;
	IntegerOrNullType ZoneID;
	IntegerOrNullType ProjectedCoordinateReferenceSystemEPSG;
	IntegerOrNullType CompoundCoordinateReferenceSystemEPSG;
	Notes Notes;
};

/// EllipsoidRecord ...
using EllipsoidRecord = EllipsoidRecWithIDType;

/// PluginSpecificData ...
struct PluginSpecificData {
};

/// The ScapiCustomProjectionData element provides a means for a Plug-In application to
/// record the parameters relating to a custom projection type.  The appropriate
/// parameters must be recorded in XML records that are read by the Plug-In application
struct ScapiCustomProjectionData {
	string | null ProjectionTypeNameAttr;
	string | null PluginOwnerNameAttr;
	string | null PluginOwnerGuidAttr;
	string | null PluginOwnerVersionAttr;
	PluginSpecificData PluginSpecificData;
	LinkedFilesType RequiredSupportFiles;
};

/// The Projection element provides the type and parameters for the projection currently being used
struct Projection {
	QString Type;
	DoubleOrNullType Scale;
	QString ShiftGridFileName;
	LatitudeOrNullType CentralLatitude;
	LongitudeOrNullType CentralLongitude;
	double OriginHeight;
	double FalseNorthing;
	double FalseEasting;
	double OriginElevation;
	double Rotation;
	double Parallel1;
	double Parallel2;
	double Azimuth;
	QString AzimuthAt;
	QString OriginAt;
	QString Rectify;
	double FerroConstant;
	QString NorthGridFile;
	QString EastGridFile;
	QString Area;
	QString ProjectionGridFile;
	QString SouthAzimuth;
	QString GridOrientation;
	QString ApplySeaLevelCorrection;
	double MagneticDeclination;
	QString Distances;
	QString SnakeGridParameterFile;
	ScapiCustomProjectionData ScapiCustomProjectionData;
	AngleOrNullType ReferenceAzimuth;
};

/// The LocalSite element indicates if the projection is set up as a ground coordinate system
struct LocalSite {
	QString Type;
	LatitudeOrNullType ProjectLocationLatitude;
	LongitudeOrNullType ProjectLocationLongitude;
	CoordOrNullType ProjectLocationHeight;
	DoubleOrNullType GroundScaleFactor;
	CoordOrNullType NorthingOffset;
	CoordOrNullType EastingOffset;
	CoordOrNullType ProjectionOriginNorthingDelta;
	CoordOrNullType ProjectionOriginEastingDelta;
};

/// The ProjectionRecord element combines the Projection and LocalSite elements
struct ProjectionRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
	Projection Projection;
	LocalSite LocalSite;
	Notes Notes;
};

/// DatumRecord ...
using DatumRecord = DatumRecWithIDType;

/// HorizontalAdjustmentRecord ...
using HorizontalAdjustmentRecord = HorizAdjRecWithIDType;

/// VerticalAdjustmentRecord ...
using VerticalAdjustmentRecord = VertAdjRecWithIDType;

/// JobPropertiesRecord ...
using JobPropertiesRecord = JobPropertiesRecWithIDType;

/// The ApplyPPMToRawDistances setting indicates whether atmospheric corrections need to be applied to the
/// EDMDistance values in any circleType elements during office processing. If set to 'true' then the
/// corrections need to be applied. If set to 'false' they have already been applied to the distances
/// and no atmospheric corrections should be applied during office processing.
struct AtmosphereRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
	DoubleOrNullType Pressure;
	DoubleOrNullType Temperature;
	DoubleOrNullType PPM;
	QString ApplyEarthCurvatureCorrection;
	QString ApplyRefractionCorrection;
	double RefractionCoefficient;
	QString PressureInputMethod;
	QString ApplyPPMToRawDistances;
	Notes Notes;
};

/// The StationRecord element provides details of the station setup. The InstrumentID provides a link to the
/// appropriate InstrumentRecord and the AtmosphereID provides a link to the appropriate AtmosphereRecord
struct StationRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
	QString StationName;
	DistOrNullType TheodoliteHeight;
	RawInstTargetHeightType RawTheodoliteHeight;
	QByteArray InstrumentID;
	QByteArray AtmosphereID;
	double NumberOfBacksightMeasurements;
	double NumberOfBacksightPoints;
	double ScaleFactor;
	QString ScaleType;
	DoubleOrNullType ScaleFactorStandardError;
	QString StationType;
	QString Method;
	double RotationX;
	double RotationY;
	double RotationZ;
	Notes Notes;
};

/// The AngleResidual element is used to provide angular and distance residuals as part of a ResidualsRecord
struct AngleResidual {
	DeltaAngleOrNullType HorizontalCircle;
	DeltaAngleOrNullType VerticalCircle;
	DistOrNullType SlopeDistance;
};

/// The ResidualsRecord element holds the residuals details reported in a StationResiduals element
struct ResidualsRecord {
	QByteArray ObservationID;
	QString PointName;
	QString ObservationUsedInSolutionFor;
	GridDeltaType GridResidual;
	AngleResidual AngleResidual;
};

/// The StationResiduals element provides the residuals details for observations to backsight points
/// observed as part of a Resection station setup or a Station Setup Plus
struct StationResiduals {
	QByteArray IDAttr;
	QString TimeStampAttr;
	std::vector<ResidualsRecord> ResidualsRecord;
	std::vector<Notes> Notes;
};

/// The BackBearingRecord element provides the backsight orientation details that will apply to the following observations
struct BackBearingRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
	QByteArray StationRecordID;
	QString Station;
	QString BackSight;
	AngleOrNullType Face1HorizontalCircle;
	AngleOrNullType Face2HorizontalCircle;
	DeltaAngleOrNullType OrientationCorrection;
	DoubleOrNullType OrientationCorrectionStandardError;
	Notes Notes;
};

/// The TargetRecord element provides all the details relating to the target being used. A TargetRecord element
/// will be present in the FieldBook section of the JobXML file whenever any target details change. If editing of
/// target details has been carried out after measurements have been made, this may result in a duplicate TargetRecord
/// being inserted. This will be placed at the appropriate location in the FieldBook section to ensure that the TargetRecord
/// preceding any observation holds the correct details for that observation.
struct TargetRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
	QString PrismType;
	double PrismConstant;
	double PrismOffset;
	DistOrNullType TargetHeight;
	RawInstTargetHeightType RawTargetHeight;
	QString RemoteTargetID;
	Notes Notes;
};

/// The WGS84 element provides a position as a latitude, longitude and height with respect to the job's realisation of the WGS-84 ellipsoid.
/// Point elements in the Reductions element that have WGS84 elements will have been measured using GPS equipment.
struct WGS84 {
	double Latitude;
	double Longitude;
	double Height;
};

/// The Local element provides a position as a latitude, longitude and height with respect to the
/// specified local ellipsoid. Points with Local positions will typically have been keyed in or uploaded.
struct Local {
	double Latitude;
	double Longitude;
	double Height;
};

/// The ECEF element provides an APC position as Cartesian X, Y and Z coordinates with respect to the job's
/// "WGS-84" reference frame. Points with ECEF positions will typically have been measured using a network RTK solution.
struct ECEF {
	X: number;
	Y: number;
	Z: number;
};

/// The RTXECEF element provides an APC position as (X, Y, Z, T) coordinates with respect to a
/// specified ITRF realisation. Points with RTXECEF positions will have been measured using an RTX
/// solution.
struct RTXECEF {
	X: number;
	Y: number;
	Z: number;
	T: number;
	QString Realisation;
};

/// The ITRFGround element provides a ground position as (X, Y, Z, T) coordinates with respect to a
/// specified ITRF realisation. Points with ITRFGround positions will have been keyed in.
struct ITRFGround {
	X: number;
	Y: number;
	Z: number;
	T: number;
	QString Realisation;
};

/// The ECEFDeltas element holds Cartesian delta (vector) values from the APC of the current GPS base station to the
/// APC of the measured position. Points with ECEFDeltas will typically have been measured using an RTK solution.
struct ECEFDeltas {
	double DeltaX;
	double DeltaY;
	double DeltaZ;
};

/// The StationAndOffset element holds positions that have been keyed in as station and offset
/// values with respect to a Line, Arc or Road entity
struct StationAndOffset {
	QString EntityType;
	QString EntityName;
	double Station;
	EquatedStation EquatedStation;
	double Offset;
	double VerticalDistance;
};

/// The Precision element holds horizontal and vertical precisions for RTK or VRS fixes
struct Precision {
	DistOrNullType Horizontal;
	DistOrNullType Vertical;
	double RawHorizontal;
	double RawVertical;
};

/// The Ground element holds the details for a ground vector defining the current position
struct Ground {
	double Azimuth;
	double Zenith;
	double SlopeDistance;
};

/// The LaserOffset element holds the details for measured laser offset defining the current position
struct LaserOffset {
	double Azimuth;
	double VerticalAngle;
	double SlopeDistance;
};

/// The MTA element holds the details for a Mean Turned Angle. This is the computed average observation to a
/// point created when multiple observations have been made to the same point during the same station setup.
/// The computed standard errors and the number of observations contributing to the result are provided.
struct MTA {
	double HorizontalCircle;
	AngleOrNullType VerticalCircle;
	DistOrNullType EDMDistance;
	DoubleOrNullType HorizontalCircleStandardError;
	DoubleOrNullType VerticalCircleStandardError;
	DoubleOrNullType EDMDistanceStandardError;
	double NumberOfHorizontalAngles;
	double NumberOfVerticalAngles;
	double NumberOfDistances;
};

/// The LevelObservations element contains one or more LevelData elements
struct LevelObservations {
	std::vector<LevelData> LevelData;
};

/// The LevelData element contains the raw level measurements for a level point
struct LevelData {
	QByteArray LoopID;
	QByteArray TargetID;
	QString LevelMethod;
	double UpperWire;
	double CentreWire;
	double LowerWire;
	double StadiaConstant;
	double VerticalReading;
	double HorizontalDistance;
	double Face1VerticalCircle;
	double Face1EDMDistance;
	double Face2VerticalCircle;
	double Face2EDMDistance;
	double NumberOfMeasurements;
	double StandardDeviation;
};

/// The ReducedLevelData element contains the reduced level measurements for a level point
struct ReducedLevelData {
	QByteArray LoopID;
	QString PointType;
	double VerticalReading;
	double BackSightElevation;
	double InstrumentAxisElevation;
	double ForeSightElevation;
	DistOrNullType HorizontalDistance;
	double NumberOfMeasurements;
	double StandardDeviation;
};

/// The ReducedLevelDataRecord element contains the reduced level measurements for a level point
struct ReducedLevelDataRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
	QByteArray LoopID;
	QString PointObserved;
	QString SightType;
	QString LevelMethod;
	QString PointType;
	double VerticalReading;
	double BackSightElevation;
	double InstrumentAxisElevation;
	double ForeSightElevation;
	LevelObservations LevelObservations;
	DistOrNullType HorizontalDistance;
	double NumberOfMeasurements;
	double StandardDeviation;
	Notes Notes;
};

/// The ReducedLevelObsReferences element contains the ID references for the
/// backsight and foresight reduced level observations
struct ReducedLevelObsReferences {
	QByteArray ReducedLevelBacksightId;
	QByteArray ReducedLevelForesightId;
};

/// Provides a set of elements indicating the status of specific warnings displayed
/// during the point measurement and indicating whether the warning states were still
/// present when the point was stored.
struct Warnings {
	QString ExcessVibrationWarning;
	QString ExcessVibrationAtStorage;
	QString ExcessTiltWarning;
	QString ExcessTiltAtStorage;
	QString ExcessMovementWarning;
	QString ExcessMovementAtStorage;
	QString PoorPrecisionsWarning;
	QString PoorPrecisionsAtStorage;
	QString MagneticDisturbanceWarning;
	QString MagneticDisturbanceAtStorage;
	QString BadEnvironmentWarning;
	QString BadEnvironmentAtStorage;
	QString AINSAlignmentWarning;
	QString AINSAlignmentAtStorage;
};

/// SV ...
struct SV {
	double NumberAttr;
	QString SystemAttr;
};

/// The SatelliteList element holds a list of all the satellites
/// used in the position solution
struct SVList {
	std::vector<SV> SV;
};

/// The QualityControl1 element contains a set of GPS quality control values relating to the observation.
/// Trimble Access can include just QualityControl1, QualityControl1 plus QualityControl2 or
/// QualityControl1 plus QualityControl3 records with a point.
struct QualityControl1 {
	double MinimumNumberOfSatellites;
	double MinGPSSVs;
	double MinGLONASSSVs;
	double MinGalileoSVs;
	double MinQZSSSVs;
	double MinBeiDouSVs;
	double NumberOfSatellites;
	double NumGPSSVs;
	double NumGLONASSSVs;
	double NumGalileoSVs;
	double NumQZSSSVs;
	double NumBeiDouSVs;
	QString RelativeDOPs;
	DoubleOrNullType PDOP;
	DoubleOrNullType GDOP;
	DoubleOrNullType HDOP;
	DoubleOrNullType VDOP;
	double PDOP_AtStore;
	DoubleOrNullType GDOP_AtStore;
	double HDOP_AtStore;
	double VDOP_AtStore;
	DoubleOrNullType RMS;
	double NumberOfPositionsUsed;
	DoubleOrNullType HorizontalStandardDeviation;
	DoubleOrNullType VerticalStandardDeviation;
	GPSTimeType StartTime;
	GPSTimeType EndTime;
	QString MonitorStatus;
	double RTCMAge;
	Warnings Warnings;
	SVList SVList;
};

/// The QualityControl2 element contains further GPS quality control values relating to the observation.
/// Trimble Access can include just QualityControl1, QualityControl1 plus QualityControl2 or
/// QualityControl1 plus QualityControl3 records with a point.
/// All values are estimated at the 1-sigma level.
struct QualityControl2 {
	double NumberOfSatellites;
	DoubleOrNullType ErrorScale;
	double VCVxx;
	double VCVxy;
	double VCVxz;
	double VCVyy;
	double VCVyz;
	double VCVzz;
	double UnitVariance;
};

/// The QualityControl3 element contains yet more GPS quality control values relating to the observation.
/// Trimble Access can include just QualityControl1, QualityControl1 plus QualityControl2 or
/// QualityControl1 plus QualityControl3 records with a point.
/// All values are estimated at the 1-sigma level.
struct QualityControl3 {
	double SigmaNorth;
	double SigmaEast;
	double SigmaElevation;
	double CovarianceNorthEast;
	double SemiMajorAxis;
	double SemiMinorAxis;
	double Orientation;
	double UnitVariance;
};

/// The ResectionStandardErrors element provides the computed standard errors for a resected position
struct ResectionStandardErrors {
	DoubleOrNullType NorthStandardError;
	DoubleOrNullType EastStandardError;
	DoubleOrNullType ElevationStandardError;
};

/// The CircularObject element provides the raw observation values and computed radius for the circular object observation method
struct CircularObject {
	QString Method;
	CircleType FirstRawObservation;
	CircleType SecondRawObservation;
	CircleType ThirdRawObservation;
	double Radius;
};

/// The RemoteObject element provides the raw observation values and computed values for the remote object observation method
struct RemoteObject {
	CircleType RawObservation;
	DistOrNullType ObjectHeight;
	DistOrNullType ObjectWidth;
	QString BasePointName;
	QByteArray BasePointID;
};

/// The EnteredData element records the values entered for a Cogo computation
struct EnteredData {
	QString Method;
	QString PointOne;
	QString PointTwo;
	QString PointThree;
	QString PointFour;
	AngleOrNullType AzimuthOne;
	DistOrNullType DistanceOne;
	AngleOrNullType AzimuthTwo;
	DistOrNullType DistanceTwo;
	DistOrNullType DistanceThree;
	DistOrNullType DistanceFour;
	DistOrNullType DistanceFive;
	DistOrNullType DistanceSix;
	DeltaAngleOrNullType TurnedAngle;
	DistOrNullType VerticalOffset;
	QString AzimuthType;
	QString DistanceType;
	QString DirectionAlongLine;
	QString ReferenceLinearEntity;
	DistOrNullType DistanceAlong;
	DistOrNullType ProjectedDistance;
	IdOrNullType VerticalPlaneIntersectionStationID;
	IdOrNullType VerticalPlaneIntersectionBackBearingID;
	CircleType VerticalPlaneIntersectionRay;
};

/// The DualPrismOffset element records the raw observation details and parameters for a dual prism measurement method observation
struct DualPrismOffset {
	CircleType PrismAObservation;
	CircleType PrismBObservation;
	double PrismConstantA;
	double PrismConstantB;
	DistOrNullType DistanceAB;
	double DistanceBC;
	double ToleranceAB;
	DistOrNullType CalculatedDistanceAB;
};

/// The AngleOffset element records the raw observation values for an angle offset type measurement method
struct AngleOffset {
	QByteArray TargetID;
	CircleType FirstRawObservation;
	CircleType SecondRawObservation;
};

/// The DistanceOffset element records the raw observation and entered values for a distance offset measurement.
/// The offset direction is ALWAYS recorded in the JobXML file as viewed FROM the instrument station and as
/// measured from the prism position TO the required offset point position.
struct DistanceOffset {
	CircleType RawObservation;
	QString Direction;
	double Distance;
	double LeftRightOffset;
	double InOutOffset;
	double DownUpOffset;
};

/// The Attribute element records an attribute associated with (requested for) a Feature assigned to a point
struct Attribute {
	QString Name;
	QString Value;
	QString Type;
	double ItemIndex;
};

/// The Feature element holds the set attributes associated with a Feature assigned to a point.  The
/// Feature definition comes from the Feature and Attribute library associated with the job.
struct Feature {
	QString NameAttr;
	std::vector<Attribute> Attribute;
};

/// The Features element holds all the Features assigned to an entity
struct Features {
	std::vector<Feature> Feature;
};

/// The ExtendedFeatures element holds all the Features from design file (eg IFC) assigned to an entity
struct ExtendedFeatures {
	std::vector<Feature> Feature;
};

/// The AverageResidual element holds the residuals details relating to an
/// observation that has been used in the computation of an averaged position.
struct AverageResidual {
	QByteArray ObservationID;
	QString IncludedInAverageComputation;
	GridDeltaType GridResidual;
	AngleResidual AngleResidual;
};

/// The AverageResiduals element holds an AverageResidual element for each
/// point used in the computation of an averaged position.
struct AverageResiduals {
	std::vector<AverageResidual> AverageResidual;
};

/// The LineTransformationDefinition element holds the details of a line transformation
/// used for transforming between 'Grid (local)' and database grid positions
struct LineTransformationDefinition {
	QString StartPointName;
	HorizGridPosType StartPointGrid;
	HorizGridPosType StartPointLocalGrid;
	QString EndPointName;
	HorizGridPosType EndPointGrid;
	HorizGridPosType EndPointLocalGrid;
	double ComputedGroundDistance;
	double ComputedLocalGridDistance;
	double DeltaComputedHorizontalDistance;
	QString ScaleApplicationMethod;
};

/// A horizontal parameters element contains the horizontal adjustment
/// parameters for a Helmert transformation
struct HorizontalParameters {
	double OriginNorth;
	double OriginEast;
	double TranslationNorth;
	double TranslationEast;
	double Rotation;
	double ScaleFactor;
	double TranslationNorthStandardError;
	double TranslationEastStandardError;
	double RotationStandardError;
	double ScaleFactorStandardError;
};

/// A vertical parameters element contains the vertical adjustment
/// parameters for a Helmert transformation
struct VerticalParameters {
	double OriginNorth;
	double OriginEast;
	double SlopeNorthPerUnit;
	double SlopeEastPerUnit;
	double ConstantAdjustment;
	double SlopeNorthPerUnitStandardError;
	double SlopeEastPerUnitStandardError;
	double ConstantAdjustmentStandardError;
};

/// The PointPair element holds the details for a pair of points (Grid point and
/// 'Grid (local)' point) used in a Helmert transformation
struct PointPair {
	QString GridPointName;
	QString LocalGridPointName;
	QString Dimension;
	DistOrNullType HorizontalResidual;
	DistOrNullType VerticalResidual;
	DistOrNullType Residual3D;
	GridDeltaType GridResidual;
};

/// The PointPairs element holds all the PointPair elements providing
/// details for of the points used in a Helmert transformation
struct PointPairs {
	std::vector<PointPair> PointPair;
};

/// The HelmertTransformationParameters element holds the details of a Helmert transformation
/// used for transforming between 'Grid (local)' and database grid positions
struct HelmertTransformationParameters {
	HorizontalParameters HorizontalParameters;
	VerticalParameters VerticalParameters;
};

/// The HelmertTransformationDefinition element holds the details of a Helmert transformation
/// (the resultant parameters plus the definition point pair details) used for
/// transforming between 'Grid (local)' and database grid positions
struct HelmertTransformationDefinition {
	HelmertTransformationParameters HelmertTransformationParameters;
	PointPairs PointPairs;
};

/// A seven paremter transformation parameters element contains the
/// adjustment parameters for a Seven Parameter transformation
struct SevenParameterTransformationParameters {
	double RotationX;
	double RotationY;
	double RotationZ;
	double TranslationX;
	double TranslationY;
	double TranslationZ;
	double ScaleFactor;
};

/// The SevenParameterTransformationDefinition element holds the details of a Seven
/// Parameter transformation (the resultant parameters plus the definition point pair
/// details) used for transforming between 'Grid (local)' and database grid positions
struct SevenParameterTransformationDefinition {
	SevenParameterTransformationParameters SevenParameterTransformationParameters;
	PointPairs PointPairs;
};

/// The LocalTransformation element holds the details a transformation defined
/// for transforming between 'Grid (local)' and database grid positions
struct LocalTransformationRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
	QString TransformationName;
	QString Method;
	QString VerticalAdjustmentMethod;
	QString Deleted;
	QString Source;
	LineTransformationDefinition LineTransformationDefinition;
	HelmertTransformationDefinition HelmertTransformationDefinition;
	SevenParameterTransformationDefinition SevenParameterTransformationDefinition;
	Notes Notes;
};

/// The EchoSounderConfigurationRecord element records details relating to the echo sounder
/// being used and its setup. Provides details of the Echo sounder type (as read from the
/// definition file), the Echo sounder latency in seconds and the Echo sounder draft value.
struct EchoSounderConfigurationRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
	QString Type;
	double Latency;
	DoubleOrNullType Draft;
	Notes Notes;
};

/// Data elements hold extra details that have been recorded along with an echo sounding
struct Data {
	QString Name;
	QString Value;
};

/// ExtraData ...
struct ExtraData {
	std::vector<Data> Data;
};

/// The EchoSounding element holds the depth returned from a commented echo sounder
struct EchoSounding {
	DistOrNullType Depth;
	DistOrNullType SecondaryDepth;
	ExtraData ExtraData;
};

/// The OrthogonalIntersectionPointDetails element is used in the Measure3DAxes
/// element to record details of the computed orthogonal intersection position
struct OrthogonalIntersectionPointDetails {
	double HorizontalOffset;
	double PerpendicularOffset;
	double RadialOffset;
	double DistanceToPoint1;
	double DistanceToPoint2;
	GridPosType IntersectionPoint;
};

/// The VerticalIntersectionPointDetails element is used in the Measure3DAxes
/// element to record details of the computed vertical intersection position
struct VerticalIntersectionPointDetails {
	double HorizontalOffset;
	DistOrNullType VerticalOffset;
	double RadialOffset;
	double DistanceToPoint1;
	double DistanceToPoint2;
	GridPosType IntersectionPoint;
};

/// The Measure3DAxes element records the axis definition points, the measurement
/// details and the computed offsets for the Measure 3D axes measurement option
struct Measure3DAxes {
	GridPointType Point1;
	GridPointType Point2;
	OrthogonalIntersectionPointDetails OrthogonalIntersectionPointDetails;
	VerticalIntersectionPointDetails VerticalIntersectionPointDetails;
};

/// The MiningAutostake element provides the delta details for mining
/// auto-staked mining points. It provides the HorizontalDelta, VerticalDelta and
/// Delta values for each staked position as well as the Station, Horizontal and
/// Vertical offsets and the definition point names as appropriate for the chosen method.
struct MiningAutostake {
	QString Method;
	DistOrNullType Station;
	DistOrNullType StationOffset;
	DistOrNullType HorizontalOffset;
	DistOrNullType VerticalOffset;
	DistOrNullType StationDelta;
	DistOrNullType HorizontalDelta;
	DistOrNullType VerticalDelta;
	double Delta;
	QString Point1;
	QString Point2;
};

/// CustomContent ...
struct CustomContent {
};

/// The CustomXmlSubRecord element provides an element for inclusion in PointRecord
/// elements allowing a SCAPI application to record custom data associated with points.
struct CustomXmlSubRecord {
	QByteArray CustomTypeRecordId;
	double TypeVersion;
	QString Creator;
	CustomContent CustomContent;
};

/// The PointOnPlane element records the details relating to the
/// measurement of a point with respect to a defined plane
struct PointOnPlane {
	DistOrNullType PerpendicularDelta;
	QString IntersectionWithPlane;
};

/// The LayerRecord element contains the properties of a layer.
struct Layer {
	QString Name;
	QString Visible;
	QString Locked;
	QString Selectable;
	QString Active;
	QString Control;
};

/// The GNSSVerticalOffset element records a vertical offset that has been assigned to the point. This vertical
/// offset will affect the resultant computed elevation for the measured GNSS point
struct GNSSVerticalOffset {
	double VerticalOffset;
};

/// This element contains the group of GNSS observations that contribute to the MultiTilt GNSS observation
struct MultiTiltObservations {
	std::vector<MultiTiltObservationType> Observation;
};

/// The MultiTiltDetailsRecord element records the individual GNSS observation details for each 
/// of the measurements that have been used to create the resultant MultiTilt GNSS observation
struct MultiTiltDetailsRecord {
	MultiTiltObservations MultiTiltObservations;
	double IncenterRadius;
};

/// The TargetLockDetails element records the instrument target lock details that apply to the total 
/// station Circle element within a PointRecord. Note that in the case of offset points the
/// TargetLockDetails relate to the actual raw observation and not the computed observation to the
/// offset position. In the case of a dual prism offset, the observations to both prisms must have
/// the same target lock settings otherwise the target lock details will be recorded not locked
struct TargetLockDetails {
	QString TargetLocked;
	QString LockType;
};

/// The TargetDirection element records the vector between the ground or object point and the total station target.
/// The vector is aligned with the model or job coodinates. For an object oriented station setup
/// z may not be aligned with the gravity vector.
struct TargetDirection {
	X: number;
	Y: number;
	Z: number;
};

/// The RadioLocatorConfigurationRecord element records details relating to the radio locator
/// being used and its setup. Provides details of the Radio Locator type (as read from the
/// definition file).
struct RadioLocatorConfigurationRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
	QString Type;
	Notes Notes;
};

/// The RadioLocator element holds the depth and depth offset returned from a radio locator
struct RadioLocator {
	DistOrNullType Depth;
	DistOrNullType DepthOffset;
};

/// The PointRecord element holds all details for a point, including the details of how its position was fixed
struct PointRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
	QString Name;
	QString Code;
	DescType Description1;
	DescType Description2;
	QString Method;
	QString SurveyMethod;
	QString Classification;
	QString Deleted;
	QString Source;
	GridPosType Grid;
	LocalGridPosType LocalGrid;
	GridPosType ComputedGrid;
	LocalGridPosType ComputedLocalGrid;
	WGS84 WGS84;
	Local Local;
	ECEF ECEF;
	RTXECEF RTXECEF;
	StationAndOffset StationAndOffset;
	CircleType Circle;
	MTA MTA;
	LevelData LevelData;
	ReducedLevelData ReducedLevelData;
	ReducedLevelObsReferences ReducedLevelObsReferences;
	LaserOffset LaserOffset;
	PolarType Polar;
	PolarType ObservationPolarDeltas;
	GridStdDeviationsType GridStandardDeviations;
	AverageResiduals AverageResiduals;
	ECEFDeltas ECEFDeltas;
	Precision Precision;
	QualityControl1 QualityControl1;
	QualityControl2 QualityControl2;
	QualityControl3 QualityControl3;
	QByteArray StationID;
	QByteArray BackBearingID;
	QByteArray TargetID;
	DoubleOrNullType Pressure;
	DoubleOrNullType Temperature;
	QByteArray ReferenceRecordID;
	QString RTK_Base;
	QByteArray AntennaID;
	QString SourcePoint;
	QString BasePoint;
	double LaserHeight;
	double LaserTargetHeight;
	double MagneticDeclination;
	AngleOrNullType Azimuth;
	QString AzimuthType;
	QString DistanceType;
	Stakeout Stakeout;
	ResectionStandardErrors ResectionStandardErrors;
	DualPrismOffset DualPrismOffset;
	CircularObject CircularObject;
	RemoteObject RemoteObject;
	EnteredData EnteredData;
	AngleOffset AngleOffset;
	DistanceOffset DistanceOffset;
	EchoSounding EchoSounding;
	Measure3DAxes Measure3DAxes;
	PositionInTunnel PositionInTunnel;
	MiningAutostake MiningAutostake;
	DeviceAxisOrientationType DeviceAxisOrientation;
	CustomXmlSubRecord CustomXmlSubRecord;
	PhotoObsType PhotogrammetryObs;
	PointOnPlane PointOnPlane;
	Layer Layer;
	GNSSVerticalOffset GNSSVerticalOffset;
	MeasureToSurfacePointType MeasureToSurfacePoint;
	Notes Notes;
	Features Features;
	ITRFGround ITRFGround;
	MultiTiltDetailsRecord MultiTiltDetailsRecord;
	TargetLockDetails TargetLockDetails;
	RadioLocator RadioLocator;
	ExtendedFeatures ExtendedFeatures;
	TargetDirection TargetDirection;
	TunnelStakeoutRecord TunnelStakeoutRecord;
};

/// The LineRecord element contains the details relating to a line and how it was defined
struct LineRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
	QString Name;
	QString Code;
	DescType Description1;
	DescType Description2;
	QString Method;
	QString Deleted;
	QString StartPoint;
	QString EndPoint;
	double Azimuth;
	double Length;
	GradeOrNullType Grade;
	double StartStation;
	DistOrNullType StationInterval;
	CustomXmlSubRecord CustomXmlSubRecord;
	Notes Notes;
	Features Features;
	ExtendedFeatures ExtendedFeatures;
};

/// The ArcRecord element contains the details relating to an arc and how it was defined
struct ArcRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
	QString Name;
	QString Code;
	DescType Description1;
	DescType Description2;
	QString Method;
	QString Deleted;
	QString StartPoint;
	QString EndPoint;
	QString Direction;
	double Radius;
	double StartAzimuth;
	double Length;
	GradeOrNullType Grade;
	double DeltaAngle;
	QString IntersectionPoint;
	double EndAzimuth;
	QString CenterPoint;
	QString OtherPointOnArc;
	QString LargeArc;
	double StartStation;
	DistOrNullType StationInterval;
	CustomXmlSubRecord CustomXmlSubRecord;
	Notes Notes;
	Features Features;
	ExtendedFeatures ExtendedFeatures;
};

/// LinePart ...
struct LinePart {
	std::vector<GridPosType> EndGrid;
};

/// ArcPart ...
struct ArcPart {
	std::vector<GridPosType> MidGrid;
	std::vector<GridPosType> EndGrid;
};

/// Parts ...
struct Parts {
	std::vector<LinePart> LinePart;
	std::vector<ArcPart> ArcPart;
};

/// The PolylineRecord element contains the details relating to a polyline entity. This includes meta-information about the record, plus a geometric description of the polyline in terms of grid coordinates. The parts that make up a polyline are joined end-to-end.
struct PolylineRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
	QString Name;
	QString Code;
	DescType Description1;
	DescType Description2;
	QString Deleted;
	GridPosType StartGrid;
	Parts Parts;
	CustomXmlSubRecord CustomXmlSubRecord;
	Notes Notes;
	Features Features;
	ExtendedFeatures ExtendedFeatures;
};

/// The LivePolylineRecord element contains the details relating to a live polyline entity. This includes meta-information about the record, plus a geometric description of the live polyline in terms of point numbers referencing points. The parts that make up a live polyline are joined end-to-end.
struct LivePolylineRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
	QString Name;
	QString Code;
	DescType Description1;
	DescType Description2;
	QString Deleted;
	QString StartPoint;
	Parts Parts;
	CustomXmlSubRecord CustomXmlSubRecord;
	Notes Notes;
	Features Features;
	ExtendedFeatures ExtendedFeatures;
};

/// The CalibrationPointRecord element holds the details for a pair of points (GPS point and grid point)
/// used in a GPS calibration
struct CalibrationPointRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
	QString GridPointName;
	QString WGS84PointName;
	QString Dimension;
	DistOrNullType HorizontalResidual;
	DistOrNullType VerticalResidual;
	DistOrNullType Residual3D;
	GridDeltaType GridResidual;
	Notes Notes;
};

/// The GPSEquipmentRecord element holds the details for the GPS receiver used and its associated antenna
struct GPSEquipmentRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
	QString ReceiverType;
	QString ReceiverSerialNumber;
	DoubleOrNullType ReceiverFirmwareVersion;
	QString AntennaType;
	QString AntennaSerialNumber;
	double AntennaNumber;
	QString AntennaMeasurementMethod;
	double AntennaMethod;
	DistOrNullType AntennaTapeAdjustment;
	DistOrNullType AntennaHorizontalOffset;
	DistOrNullType AntennaVerticalOffset;
	QString AntennaMeasurementKey;
	Notes Notes;
};

/// The AntennaRecord element holds the details for the GPS receiver used and its associated antenna
struct AntennaRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
	DistOrNullType MeasuredHeight;
	QString MeasurementType;
	IdOrNullType GPSEquipmentID;
	DistOrNullType ReducedHeight;
	Notes Notes;
};

/// RoverSurveyOptionsRecord ...
using RoverSurveyOptionsRecord = SurveyOptionsType;

/// BaseSurveyOptionsRecord ...
using BaseSurveyOptionsRecord = SurveyOptionsType;

/// The SurveyEventRecord element records the occurrence of a given survey event
struct SurveyEventRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
	QString Event;
	Notes Notes;
};

/// The ContinuousParametersRecord element holds the settings defined for a continuous survey operation
struct ContinuousParametersRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
	QString TriggerMethod;
	double TriggerTime;
	double TriggerDistance;
	double StopTime;
	QString OffsetType;
	ContOffsetDirectionType OffsetOne;
	ContOffsetDirectionType OffsetTwo;
	Notes Notes;
};

/// The InitialisationRecord element records the occurrence of a GPS initialisation event
struct InitialisationRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
	QString InitialisationEvent;
	GPSTimeType Time;
	QString InitialisationType;
	QString SurveyType;
	IntegerOrNullType InitialisationCounter;
	QString PointName;
	Notes Notes;
};

/// The ReferenceRecord element records the name of the current GPS RTK base station
struct ReferenceRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
	QString PointName;
	QByteArray AntennaID;
	Notes Notes;
};

/// The PostProcessRecord element records the name of the postprocessed file being
/// collected and the start time for the data in this file
struct PostProcessRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
	QString FileName;
	GPSTimeType StartTime;
	Notes Notes;
};

/// The LevelLoopOpenRecord element indicates the start of a level run
struct LevelLoopOpenRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
	QString LoopName;
	QString Code;
	QString LoopMethod;
	LevelLoopStartEndPointType StartPoint;
	Notes Notes;
};

/// The LevelLoopCloseRecord element records the closure of a level run
struct LevelLoopCloseRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
	QByteArray LoopID;
	LevelLoopStartEndPointType EndPoint;
	DistOrNullType Misclose;
	DistOrNullType MaxLoopMiscloseTolerance;
	DistOrNullType AllowableMisclose;
	Notes Notes;
};

/// The LevelTestResultsRecord element holds details of a level test that has been carried out
struct LevelTestResultsRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
	LevelTestReadingsType MidPositionReadings;
	LevelTestReadingsType EndPositionReadings;
	double HorizontalDistance;
	double ComputedError;
	Notes Notes;
};

/// The PointDesign element contains details of the design point that has been staked
struct PointDesign {
	QString Name;
	QString Code;
	QString StakeoutMethod;
	CoordOrNullType DesignElevation;
	CoordOrNullType OriginalDesignElevation;
	AngleOrNullType ReferenceAzimuth;
	CoordOrNullType Offset;
	AngleOrNullType Azimuth;
	CoordOrNullType SelectedElevation;
	CoordOrNullType AdjustedElevation;
};

/// The StakeoutElevationDesign element contains design elevation for the point staked using the Stakeout Elevation option
struct StakeoutElevationDesign {
	CoordOrNullType DesignElevation;
};

/// The ExtraPointDesignElevation element contains any additional design elevation values that
/// have been entered by using the functionality available in the custom as staked deltas
struct ExtraPointDesignElevation {
	CoordOrNullType DesignElevation;
	CoordOrNullType VerticalOffset;
	CoordOrNullType DeltaElevation;
	QString Description;
};

/// The ExtraPointDesignElevations element contains one or more ExtraPointDesignElevation elements
/// have been entered by using the functionality available in the custom as staked deltas
struct ExtraPointDesignElevations {
	std::vector<ExtraPointDesignElevation> ExtraPointDesignElevation;
};

/// The SideSlopeFromAlignmentHingeDefinition element contains the side slope definition for a
/// side slope staked out from an alignment
struct SideSlopeFromAlignmentHingeDefinition {
	QString Method;
	double Offset;
	double Grade;
	double VerticalDistance;
	double Elevation;
};

/// The EquatedStation element supplies the equated station for a given true station (available in
/// the Station element) and the equated station zone number
struct EquatedStation {
	double Station;
	double Zone;
};

/// The RoadDesign element contains the road definition details that apply to a staked road point
struct RoadDesign {
	QString Name;
	QString Code;
	QString StakeoutMethod;
	double Station;
	EquatedStation EquatedStation;
	CoordOrNullType Offset;
	CoordOrNullType Elevation;
	CoordOrNullType OriginalDesignElevation;
	QString HorizontalOffsetMethod;
	QString HorizontalConstructionOffsetApplied;
	QString VerticalConstructionOffsetApplied;
	QString HorizontalConstructionOffsetCalculated;
	DistOrNullType HorizontalConstructionOffset;
	DistOrNullType VerticalConstructionOffset;
	DistOrNullType StationConstructionOffset;
	DistOrNullType CrossSlopeDelta;
	double CrossSlopeOffset;
	double SubgradeDepth;
	QString StakingSubgradeIntersection;
	StationClassType StationClass;
	QString SkewMethod;
	AngleOrNullType SkewAzimuth;
	AngleOrNullType SkewAngle;
	CoordOrNullType SelectedElevation;
	CoordOrNullType AdjustedElevation;
	double SideSlopeGrade;
	double DitchOffset;
	double NewOffsetForSideSlope;
	SideSlopeFromAlignmentHingeDefinition SideSlopeFromAlignmentHingeDefinition;
	QString UsingPerpendicularVerticalOffsetsToRoadAndDTM;
};

/// The alignmentDesign element contains the alignment definition details that apply to a staked alignment point
struct AlignmentDesign {
	QString Name;
	QString Code;
	QString StakeoutMethod;
	double Station;
	EquatedStation EquatedStation;
	StationClassType StationClass;
	CoordOrNullType Offset;
	CoordOrNullType Elevation;
	CoordOrNullType OriginalDesignElevation;
	QString HorizontalConstructionOffsetApplied;
	QString VerticalConstructionOffsetApplied;
	QString HorizontalConstructionOffsetCalculated;
	DistOrNullType HorizontalConstructionOffset;
	DistOrNullType VerticalConstructionOffset;
	DistOrNullType StationConstructionOffset;
	double SideSlopeGrade;
	double DitchOffset;
	SideSlopeFromAlignmentHingeDefinition SideSlopeFromAlignmentHingeDefinition;
	QString SkewMethod;
	AngleOrNullType SkewAzimuth;
	AngleOrNullType SkewAngle;
	CoordOrNullType SelectedElevation;
	CoordOrNullType AdjustedElevation;
};

/// The DTMDesign element contains the DTM name and specified vertical offset used for staked DTM points
struct DTMDesign {
	QString Name;
	DistOrNullType VerticalOffset;
	QString OffsetPerpendicularToDTM;
};

/// The SlopeDesign element provides the design left and right slope details
struct SlopeDesign {
	LeftRightSlopeDesignType SlopeLeft;
	LeftRightSlopeDesignType SlopeRight;
};

/// The ElevationDesign element ...
struct ElevationDesign {
	ElevationDesignType DefineElevation;
};

/// The PolylineDesign element contains the polyline definition details that apply to a staked polyline point
struct PolylineDesign {
	QString Name;
	QString Code;
	QString FileName;
	QString StakeoutMethod;
	DistOrNullType DistanceAlongPolyline;
	double PolylineHorizontalLength;
	DistOrNullType Station;
	DistOrNullType VerticalOffset;
	QString StakedFromStartPoint;
	double PolylineLength;
	DistOrNullType Offset;
	DistOrNullType Elevation;
	QString SkewMethod;
	AngleOrNullType SkewAngle;
	DistOrNullType SelectedElevation;
	GradeOrNullType SideSlopeGrade;
	DistOrNullType CutDitchOffset;
	GradeOrNullType SideSlopeGradeAsStaked;
	QString Side;
	SideSlopeFromAlignmentHingeDefinition SideSlopeFromAlignmentHingeDefinition;
	QString StringName;
};

/// See PolylineDesign element documentation. Same as PolylineDesign but allows a second record 
/// to be used with single observation
struct PolylineDesignSecondary {
	PolylineDesign PolylineDesign;
};

/// The LinearDeltas element reports the deltas from the as-staked position to the design position
/// as values in terms of the line/arc/road or alignment definition.  Note that if the original design
/// edited during the stakeout process, the DeltaElevation value reported in the LinearDeltas
/// element will still provide the delta elevation with respect to the line/arc/road or alignment as
/// defined. This means that the DeltaElevation value will not reflect the change made to the design
/// elevation as this has effectively become a point staking operation. The DeltaElevation element in the
/// GridDeltas element will provide the delta elevation to the edited design elevation.
struct LinearDeltas {
	DistOrNullType DeltaStation;
	DistOrNullType DeltaOffset;
	DistOrNullType DeltaElevation;
	DistOrNullType DeltaPerpendicularElevation;
	DistOrNullType DeltaAlongLine;
	DistOrNullType DeltaFromLine;
	GradeOrNullType GradeToLine;
	DistOrNullType HDistToHinge;
	DistOrNullType VDistToHinge;
	DistOrNullType SDistToHinge;
	DistOrNullType HDistToCL;
};

/// See LinearDeltas element documentation. Same as LinearDeltas but allows a second record 
/// to be used with single observation
struct LinearDeltasSecondary {
	LinearDeltas LinearDeltas;
};

/// The DTMDeltas element reports the delta elevation from the measured elevation to the DTM elevation
struct DTMDeltas {
	double DeltaElevation;
	DistOrNullType PerpendicularDeltaElevation;
};

/// The DeltasRelativeToDTM element reports the DTM name, vertical offset and delta elevation from the measured
/// elevation to the DTM elevation. This element is output if the Stakeout Roads option has been used while a DTM
/// is also available, and the 'Display cut/fill to DTM' option is set
struct DeltasRelativeToDTM {
	QString DTMName;
	DistOrNullType VerticalOffset;
	QString OffsetPerpendicularToDTM;
	DistOrNullType DeltaElevation;
	DistOrNullType PerpendicularDeltaElevation;
};

/// The SecondaryRoadDeltas element reports the construction deltas to elements that are not part of the current road design. This includes; Deltas from the current GENIO road staking group to a selected secondary group, Deltas to single and two string methods
struct SecondaryRoadDeltas {
	QString RoadName;
	QString Code;
	double CalculatedHorizontalConstructionOffset;
	double DeltaElevation;
	double OffsetToSecondaryMasterAlignment;
	double Station;
	double CutFillToAlignment;
	double OffsetToAlignment;
	double OffsetToSecondaryString;
	double SecondaryStringName;
};

/// The CatchPoint element reports the stakeout details for a staked catch point
struct CatchPoint {
	double Offset;
	double Elevation;
	GradeOrNullType AsStakedSideSlopeGrade;
	double HorizontalDistanceToHingePoint;
	double VerticalDistanceToHingePoint;
	double SlopeDistanceToHingePoint;
	DistOrNullType SlopeDistanceToHingePointWithConstructionOffset;
	double HorizontalDistanceToCenterLine;
	double VerticalDistanceToCenterLine;
};

/// The CatchPointTemplateReport element reports a cross-section element as part of a series of elements that
/// provide all the design cross-section elements from the catch point back to the alignment (centreline)
struct CatchPointTemplateReport {
	QString Code;
	double HorizontalDistance;
	DistOrNullType DeltaElevation;
};

/// The CenterPoint element provides the details for the alignment position in a CrossSectionReport element
struct CenterPoint {
	QString Code;
	double Station;
	EquatedStation EquatedStation;
	double RightAzimuth;
	GridPosType ComputedGrid;
};

/// The CrossSectionReport element provides details of all the design points for a complete design
/// cross-section at the station of the staked point
struct CrossSectionReport {
	CenterPoint CenterPoint;
	CrossSectionElementsType LeftSide;
	CrossSectionElementsType RightSide;
};

/// The ReferenceAlignment element provides the name of the selected reference alignment
/// and the station and offset of the staked point with reference to this alignment.
struct ReferenceAlignment {
	QString Filename;
	QString RoadName;
	QString StringName;
	CoordOrNullType Station;
	CoordOrNullType Offset;
};

/// The Stakeout element is a collection of all the stakeout elements for a given point
struct Stakeout {
	std::vector<PointDesign> PointDesign;
	std::vector<ExtraPointDesignElevations> ExtraPointDesignElevations;
	std::vector<StakeoutElevationDesign> StakeoutElevationDesign;
	std::vector<LineArcDesignType> LineDesign;
	std::vector<LineArcDesignType> ArcDesign;
	std::vector<RoadDesign> RoadDesign;
	std::vector<AlignmentDesign> AlignmentDesign;
	std::vector<DTMDesign> DTMDesign;
	std::vector<SlopeDesign> SlopeDesign;
	std::vector<ElevationDesign> ElevationDesign;
	std::vector<PolylineDesign> PolylineDesign;
	std::vector<PolylineDesignSecondary> PolylineDesignSecondary;
	std::vector<LinearDeltas> LinearDeltas;
	std::vector<LinearDeltasSecondary> LinearDeltasSecondary;
	std::vector<GridDeltaType> GridDeltas;
	std::vector<GridDeltaType> GridDeltasSecondary;
	std::vector<PolarType> PolarDeltas;
	std::vector<PolarType> PolarDeltasSecondary;
	std::vector<DTMDeltas> DTMDeltas;
	std::vector<DeltasRelativeToDTM> DeltasRelativeToDTM;
	std::vector<SecondaryRoadDeltas> SecondaryRoadDeltas;
	std::vector<CatchPoint> CatchPoint;
	std::vector<CatchPointTemplateReport> CatchPointTemplateReport;
	std::vector<CrossSectionReport> CrossSectionReport;
	std::vector<ReferenceAlignment> ReferenceAlignment;
	std::vector<Notes> Notes;
};

/// The MeanTurnedAngleResiduals element records the residual details for a given observation
struct MeanTurnedAngleResiduals {
	double Round;
	QByteArray ObservationID;
	QString PointName;
	DeltaAngleOrNullType HorizontalAngleResidual;
	DeltaAngleOrNullType VerticalAngleResidual;
	DistOrNullType SlopeDistanceResidual;
};

/// The RoundsMeanTurnedAngleResiduals element is a collection of MeanTurnedAngleResiduals for a given round
struct RoundsMeanTurnedAngleResiduals {
	QByteArray IDAttr;
	QString TimeStampAttr;
	std::vector<MeanTurnedAngleResiduals> MeanTurnedAngleResiduals;
	std::vector<Notes> Notes;
};

/// The ListOfStations element lists all the stations selected for a traverse definition
struct ListOfStations {
	std::vector<ItemType> Item;
};

/// The TraverseDefinitionRecord element records the traverse start and end details
/// as well as the list of stations in the traverse
struct TraverseDefinitionRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
	QString TraverseName;
	QString Deleted;
	QString BacksightPoint;
	double BacksightAzimuth;
	QString BacksightAzimuthKeyedIn;
	ListOfStations ListOfStations;
	QString ForesightPoint;
	double ForesightAzimuth;
	QString ForesightAzimuthKeyedIn;
	Notes Notes;
};

/// The TraverseAdjustmentRecord element records the adjustment methods selected for traverse adjustment
struct TraverseAdjustmentRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
	QString AdjustmentMethod;
	QString AngularErrorDistribution;
	QString ElevationErrorDistribution;
	Notes Notes;
};

/// The TraverseLegs element lists all the adjusted traverse legs for an adjusted traverse
struct TraverseLegs {
	std::vector<TraverseLegType> Leg;
};

/// The TraverseClosureRecord element records the result of a traverse adjustment, including the list of the adjusted traverse legs
struct TraverseClosureRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
	QByteArray TraverseDefinitionID;
	QByteArray TraverseAdjustmentRecordID;
	QString ClosureStatus;
	double AzimuthMisclose;
	double DistanceMisclose;
	double TraverseLength;
	double Precision;
	double DeltaNorth;
	double DeltaEast;
	DistOrNullType DeltaElevation;
	TraverseLegs TraverseLegs;
	Notes Notes;
};

/// The ListOfPoints element lists all the points used in an area computation
struct ListOfPoints {
	std::vector<ItemType> Item;
};

/// The AreaRecord element holds the result of an area computation, including the list of the points chosen for the computation
struct AreaRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
	double Area;
	double Perimeter;
	QString DistanceType;
	double NumberOfPoints;
	ListOfPoints ListOfPoints;
	Notes Notes;
};

/// The StartRoundsRecord element indicates the start of a series of rounds of observations
struct StartRoundsRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
};

/// The StartRoundRecord element indicates the start of a sequence of observations comprising a round and provides the round number
struct StartRoundRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
	double Round;
};

/// The EndRoundsRecord element indicates the completion of a series of rounds of observations
struct EndRoundsRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
};

/// The EndRoundRecord element indicates the end of a sequence of observations comprising a round
struct EndRoundRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
};

/// The ComputeAzimuthRecord element holds all the details related to an azimuth computed and stored in the job
struct ComputeAzimuthRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
	QString AzimuthMethod;
	QString Point1;
	QString Point2;
	double Azimuth1;
	double Azimuth2;
	QString CornerPoint;
	double TurnedAngle;
	QString ReferenceLinearEntity;
	double Station;
	double Offset;
	double ComputedAzimuth;
	double ComputedAngle;
	QString AzimuthType;
	Notes Notes;
};

/// The ComputeDistanceRecord element holds all the details related to a distance computed and stored in the job
struct ComputeDistanceRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
	QString DistanceMethod;
	QString Point1;
	QString Point2;
	QString ReferenceLinearEntity;
	DistOrNullType DistanceAlong;
	double ComputedDistance;
	QString DistanceType;
	Notes Notes;
};

/// The ComputeAngleRecord element records the points used and the angle computed
struct ComputeAngleRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
	QString Point1;
	QString Point2;
	QString Point3;
	double ComputedAngle;
	Notes Notes;
};

/// The InverseRecord element holds all the details related to an inverse computed and stored in the job
struct InverseRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
	QString FromPoint;
	QString ToPoint;
	AngleOrNullType Azimuth;
	DistOrNullType HorizontalDistance;
	DistOrNullType VerticalDistance;
	DistOrNullType SlopeDistance;
	GradeOrNullType Grade;
	QString AzimuthType;
	QString DistanceType;
	Notes Notes;
};

/// The CogoTransformationRecord element records all the details related to cogo transformation carried out in a job.
/// The points that have been transformed using the parameters recorded in this element will preceed the element as
/// a series of PointRecord elements with the Method CogoCalculated and Grid elements holding the transformed coordinates.
struct CogoTransformationRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
	double NumberOfPointsTransformed;
	RotationDefnType Rotation;
	ScaleDefnType Scale;
	TranslationDefnType Translation;
	Notes Notes;
};

/// A list of circle readings representing a scanning region
struct Vertices {
	std::vector<CircleType> Vertex;
};

/// The ScanningFrameRecord element records the details for a scan region that has been carried out. It provides
/// references to the station setup used from which the region is valid.
struct ScanningFrameRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
	QString ScanFrameName;
	QString ScanType;
	QString RectFrameComplement;
	QString PolarFrameType;
	double AtDistance;
	QByteArray StationID;
	double VertexCount;
	Vertices Vertices;
};

/// The ScanningRecord element records the details for a scan that has been carried out. It provides
/// references to the station setup used and the name of the file that the scanned point cloud is stored in.
struct ScanningRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
	QByteArray StationID;
	QByteArray BackBearingID;
	QString Type;
	QString FileName;
	QString Name;
	double NumberOfPoints;
	double HorizontalStep;
	double VerticalStep;
	double PPM;
	DeltaAngleOrNullType TiltChange;
	QString TiltChangeWarningGiven;
	QByteArray ScanFrameID;
	QString Deleted;
	Notes Notes;
};

/// The ImageRecord element records the details for an image that has been recorded. It provides references to the
/// station setup at which the image was taken and the name of the image file (or files) that have been recorded.
struct ImageRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
	IdOrNullType StationID;
	IdOrNullType BackBearingID;
	QByteArray CameraID;
	IdOrNullType PointRecordID;
	IdOrNullType PanoramaID;
	QString FileNameUnder;
	QString FileName;
	QString FileNameOver;
	QString FileNameModified;
	AngleOrNullType HorizontalAngle;
	AngleOrNullType VerticalAngle;
	double Width;
	double Height;
	double SourceX;
	double SourceY;
	double SourceWidth;
	double SourceHeight;
	QString ImageType;
	QString Rotated180;
	Vector3DType TelescopeOffset;
	BiVector3DType TelescopeAngle;
	Notes Notes;
};

/// The EventStoreRecord element records the epoch times along a trajectory.
struct EventStoreRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
	QString FileName;
	std::vector<EventType> Event;
};

/// The MediaFileRecord element records the details for a media file that has been recorded. It provides references to the
/// record that the media file is associated with and the name of the media file that has been recorded.
struct MediaFileRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
	IdOrNullType RecordID;
	QString FileName;
	QString FileNameModified;
	double Width;
	double Height;
	Notes Notes;
};

/// The CameraRecord element records the details relating to the camera used for images
struct CameraRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
	double X0;
	double Y0;
	double CK;
	double Kappa;
	double Phi;
	double Omega;
	double S0;
	double C0;
	double Z0;
	I: number;
	double K1;
	double P1;
	double P2;
	double PixelSizeX;
	double PixelSizeY;
	double PixelCountX;
	double PixelCountY;
	Notes Notes;
};

/// The TunnelSettingsRecord element provides the measurement tolerances for the specified tunnel (by name)
struct TunnelSettingsRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
	QString TunnelName;
	double ScanInterval;
	double ScanEDMTimeout;
	std::vector<DoubleOrNullType> ScanStationTolerance;
	std::vector<DoubleOrNullType> ScanOverbreakTolerance;
	std::vector<DoubleOrNullType> ScanUnderbreakTolerance;
	double ScanIterations;
	double SetoutTolerance;
	double SetoutIterations;
	double SetoutEDMTimeout;
	std::vector<Notes> Notes;
};

/// The TunnelPointDeltaRecord element provides the radial delta (undercut/overcut) for the tunnel point as well
/// as its position as a horizontal and vertical offset from the tunnel alignment and the delta station value.
/// The ObservationID provides a link to the actual observation.
struct TunnelPointDeltaRecord {
	QByteArray ObservationID;
	DistOrNullType Delta;
	DistOrNullType HorizontalOffset;
	DistOrNullType VerticalOffset;
	DistOrNullType DeltaStation;
	DistOrNullType RotatedHorizontalOffset;
	DistOrNullType RotatedVerticalOffset;
};

/// The TunnelCrossSectionRecord element provides the details of tunnel measurements carried out at a given station (tunnel
/// profile). The element holds a list of the TunnelPointDeltaRecord elements for the measured points.
struct TunnelCrossSectionRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
	QString TunnelName;
	double Station;
	std::vector<EquatedStation> EquatedStation;
	QString TemplateSurface;
	std::vector<TunnelPointDeltaRecord> TunnelPointDeltaRecord;
	std::vector<Notes> Notes;
};

/// The TunnelSetoutPointRecord element for a tunnel setout point provides its position as a horizontal and vertical
/// offset from the tunnel alignment plus the delta station value. The ObservationID provides a link to the actual observation.
struct TunnelSetoutPointRecord {
	QByteArray ObservationID;
	DistOrNullType HorizontalOffset;
	DistOrNullType VerticalOffset;
	DistOrNullType DeltaStation;
	DistOrNullType RotatedHorizontalOffset;
	DistOrNullType RotatedVerticalOffset;
	DistOrNullType DeltaOffset;
	DistOrNullType DistanceFromVertex;
	DistOrNullType ProfileDistance;
	QString TemplateSurface;
};

/// The TunnelSetoutPointsRecord element provides the details of tunnel setout point measurements carried out at a given
/// station (tunnel profile). The element holds a list of TunnelSetoutPointRecord elements for the measured setout points.
struct TunnelSetoutPointsRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
	QString TunnelName;
	double Station;
	std::vector<EquatedStation> EquatedStation;
	std::vector<TunnelSetoutPointRecord> TunnelSetoutPointRecord;
	std::vector<Notes> Notes;
};

/// The PositionInTunnel element provides the radial delta (undercut/overcut), horizontal
/// and vertical offsets from the tunnel alignment, the station value and profile distance
/// (distance around the design profile to the position) for points measured in a tunnel
/// using the Position option in the Tunnels module.
struct PositionInTunnel {
	DistOrNullType Delta;
	DistOrNullType HorizontalOffset;
	DistOrNullType VerticalOffset;
	DistOrNullType Station;
	EquatedStation EquatedStation;
	DistOrNullType ProfileDistance;
	QString TunnelName;
	DistOrNullType RotatedHorizontalOffset;
	DistOrNullType RotatedVerticalOffset;
	DistOrNullType DistanceFromVertex;
	QString TemplateSurface;
};

/// Methods for tunnel stakeout workflow.
enum class TunnelStakeMethodType {
	Alignment,
	Station,
};

/// Data from tunnel stakeout workflow.
struct TunnelStakeoutRecord {
	QString Method;
	QString TunnelName;
	double ConstructionHOffset;
	double ConstructionVOffset;
	double TargetStation;
	double HorizontalOffset;
	double VerticalOffset;
	double ActualStation;
};

/// The NTRIPDataSourceRecord element provides the details of the selected NTRIP (Networked Transport of RTCM via Internet Protocol) source
struct NTRIPDataSourceRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
	QString MountPoint;
	QString DataFormat;
	QString Solution;
	QString IPAdress;
	double IPPort;
	double GlobalReferenceID;
	double GlobalReferenceEPSG;
	double GlobalReferenceISO;
	double GlobalReferenceEpoch;
	QString GlobalReferenceName;
	Notes Notes;
};

/// The ImportDataBeginRecord element indicates the start of a series of imported coordinate system records or points or lines
struct ImportDataBeginRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
	QString Source;
	Notes Notes;
};

/// The ImportDataEndRecord element indicates the end of a series of imported coordinate system records or points or lines
struct ImportDataEndRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
	double NumberOfEntitiesImported;
	Notes Notes;
};

/// This type of record holds the result of an area computation, including the list of entities defining the area
struct ComputeAreaRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
	QString Name;
	QString DistanceType;
	double Area;
	double Perimeter;
	double NumberOfEntities;
	EntityListType ListOfEntities;
	Notes Notes;
};

/// CreatedPoints ...
struct CreatedPoints {
	std::vector<ItemType> Item;
};

/// This type of record holds the result of an area computation, including the list of entities defining the area
struct SubdivideAreaRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
	QString Name;
	QString DistanceType;
	double Area;
	double Perimeter;
	double NumberOfEntities;
	EntityListType ListOfEntities;
	double SubArea;
	double SubPerimeter;
	double NumberOfSubEntities;
	EntityListType ListOfSubEntities;
	CreatedPoints CreatedPoints;
	Notes Notes;
};

/// This type of record holds the entered and calculated values for a triangle solution computation.
/// The boolean Calculated attribute on each element indicates whether the value was calculated (true)
/// or entered (false) as part of the solution computation.
struct TriangleSolutionRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
	QString Method;
	CalcEnteredDistanceType Sidea;
	CalcEnteredDistanceType Sideb;
	CalcEnteredDistanceType Sidec;
	CalcEnteredAngleType AngleA;
	CalcEnteredAngleType AngleB;
	CalcEnteredAngleType AngleC;
	Notes Notes;
};

/// This element contains the details of a layout calculation
/// carried out as part of an arc solution computation.
struct LayoutData {
	QString LayoutMethod;
	double Station;
	double PCStation;
	double DeflectionAngle;
	double ChordDistance;
	double PreviousStation;
	double ShortChord;
	double PIStationDistance;
	double TangentDistance;
	double TangentOffset;
	double ChordOffset;
};

/// This type of record holds the entered and calculated values for an arc solution computation.
/// The boolean Calculated attribute the arc value elements indicates whether the value was
/// calculated (true) or entered (false) as part of the solution computation.
struct ArcSolutionRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
	QString ParameterOneMethod;
	QString ParameterTwoMethod;
	CalcEnteredDistanceType Radius;
	CalcEnteredAngleType Delta;
	CalcEnteredAngleType DegreeArc;
	CalcEnteredAngleType DegreeChord;
	CalcEnteredDistanceType ArcLength;
	CalcEnteredDistanceType ChordLength;
	CalcEnteredDistanceType TangentLength;
	CalcEnteredDistanceType ExternalDistance;
	CalcEnteredDistanceType MidOrdinateDistance;
	double SegmentArea;
	double SectorArea;
	double FilletArea;
	LayoutData LayoutData;
	Notes Notes;
};

/// This type of record holds the entered and calculated values for a volume computation.
struct VolumeRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
	QString VolumeMethod;
	QString SurfaceFileName;
	QString BaseSurfaceFileName;
	DistOrNullType ReferenceElevation;
	double HaulBulkagePercentage;
	double ShrinkagePercentage;
	VolumeResultsType VolumeResults;
	VolumeResultsType AdjustedVolumeResults;
	AreaOrNullType CutArea;
	AreaOrNullType FillArea;
	AreaOrNullType SurfaceArea;
	AreaOrNullType SurfaceDepth;
	AreaOrNullType SurfaceAreaByDepthVolume;
	Notes Notes;
};

/// This Satellite Based Augmentation Service (SBAS) offset record holds the current offset relationship
/// being applied between RTK positions and OmniSTAR positions. The offset relationship is determined by
/// measuring the same position with both RTK and OmniSTAR methods. The offset relationship can be stored
/// on the device and then used at a later stage. Once an offset relationship is selected for use the offset
/// is applied in each OmniSTAR position recorded in the job following the selection of the offset
/// relationship until a different offset relationship is selected.
struct SBASOffsetRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
	QString BasePoint;
	QString RoverPoint;
	QString Date;
	QString ObservationNote;
	double SigmaEast;
	double SigmaNorth;
	double SigmaElevation;
	double DeltaLatitude;
	double DeltaLongitude;
	double DeltaHeight;
	Notes Notes;
};

/// This element records details of when the last calibration was
/// carried out and how long remains until the calibration expires
struct TiltSensorCalibrationRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
	QString SerialNumber;
	QString TiltEvent;
	QString CalibrationMethod;
	DoubleOrNullType CalibrationTimeRemaining;
	DoubleOrNullType CalibrationTimeoutPeriod;
	QString SensorStatus;
	GPSTimeType CalibrationTime;
};

/// This element records details of when the last IMU Centering alignment was
/// carried out and how long remains until it expires
struct IMUCenteringAlignmentRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
	QString SerialNumber;
	QString TiltEvent;
	DoubleOrNullType CalibrationTimeRemaining;
	DoubleOrNullType CalibrationTimeoutPeriod;
	QString SensorStatus;
	GPSTimeType CalibrationTime;
	DoubleOrNullType YawAdjustment;
	DoubleOrNullType PitchAdjustment;
	DoubleOrNullType RollAdjustment;
	DistOrNullType PitchDistance;
	DistOrNullType RollDistance;
};

/// This element records details of a custom element type that has been
/// defined and used in a job file to record data specific to a SCAPI
/// application program running on the Survey Core system.
struct CustomTypeRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
	QString TypeName;
	double TypeVersion;
	QString Guid;
	QString Reviewable;
	QString Creator;
	QString EntityKeyPath;
};

/// This element is used to hold custom elements that have been
/// appended to the job file in chronological sequence by a SCAPI
/// application program running on the Survey Core system.
struct CustomXmlRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
	QByteArray CustomTypeRecordId;
	double TypeVersion;
	QString Creator;
	CustomContent CustomContent;
};

/// This element is used to hold custom elements that have been added to the
/// job file by a SCAPI application program running on the Survey Core system.
struct CustomEntityRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
	QByteArray CustomTypeRecordId;
	double TypeVersion;
	QString Creator;
	QString Deleted;
	QString KeyValue;
	CustomContent CustomContent;
	Features Features;
};

/// The PhotoInstrumentRecord element provides details on the instrument being used for the following observations
struct PhotoInstrumentRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
	QString Type;
	QString Model;
	QString Serial;
	QString FirmwareVersion;
	QString UserDefinedName;
	Notes Notes;
};

/// DeviceAxisStandardDeviation ...
struct DeviceAxisStandardDeviation {
	Vector3DType Vector3D;
};

/// DeviceAxisOrientationData ...
struct DeviceAxisOrientationData {
	QByteArray PointRecordID;
	DeviceAxisOrientationType DeviceAxisOrientation;
	DeviceAxisStandardDeviation DeviceAxisStandardDeviation;
};

/// The PhotoStationRecord element provides details of the photogrammetry station setup. The InstrumentID
/// provides a link to the appropriate PhotoInstrumentRecord. The AtmosphereID provides a link to the appropriate
/// AtmosphereRecord. RawInstrumentHeight is a measurement from the  ground mark to the reference mark/location on
/// the instrument regardless of how the instrument is tilted. I.e. the word height is misleading but is the best
/// word we have at the moment.
/// The DeviceAxisOrientationData element holds either an ID reference to a PointRecord that provides has sensor values
/// available in it or the sensor values from the instrument stored in a DeviceAxisOrientation biVector which is
/// defined as follows:
/// The XX,YY and ZZ terms form a vector that defines the axis of rotation and the magnitude of the vector = the rotation
/// angle in radians.
/// 
/// Simple case: when the photogrammetry instrument is stand-alone and a measurement is made, a PhotoStationRecord
/// is created with a DeviceAxisOrientationData element containing a DeviceAxisOrientation element describing how the
/// tilted and oriented.
/// Complex case: when the instrument is combined with something like a prism or RTK receiver, two things happen at
/// the same time when a measurement is made: 1) a PointRecord is created with the appropriate Method (pointCreationType)
/// along with a DeviceAxisOrientation which is needed to compute the position of the ground point. 2) a PhotoStationRecord
/// is created from which photogrammetry observations may eventually flow. To compute accurately, this station needs to
/// use the same DeviceAxisOrientation parameters that are stored in the PointRecord of #1 above. Rather than copying the
/// same values to both records, it's wiser to have just the one DeviceAxisOrientation element in the PointRecord and make the
/// PhotoStationRecord reference it via the PointRecordID in the DeviceAxisOrientationData element. No where is the utility of
/// this linkage more apparent than when photogrammetry techniques are used to refine the tilt and orientation of the
/// instrument; the new resulting tilt and compass vector can now update the ground position calculations of #1.
struct PhotoStationRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
	QString StationName;
	DistOrNullType InstrumentHeight;
	RawInstTargetHeightType RawInstrumentHeight;
	IdOrNullType InstrumentID;
	IdOrNullType AtmosphereID;
	QString StationType;
	DeviceAxisOrientationData DeviceAxisOrientationData;
	Notes Notes;
};

/// Defines the design parameters of a camera which are common for all cameras of the same model. The design
/// expresses the detector in terms of the size of the detector in pixels and the size of each pixel in meters
/// It expresses the lens in terms of the lens model and nominal focal length.
/// Because some instruments may use multiple cameras, there may only need to be one record of this type.
struct CameraDesignRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
	QString Type;
	double HeightPixels;
	double WidthPixels;
	double PixelSize;
	QString LensModel;
	double NominalFocalLength;
};

/// These are coefficients of a linearization polynomial.
struct AngleSymmetricDistortion {
	double Order3;
	double Order5;
	double Order7;
	double Order9;
};

/// These two coefficients of a BiVector angle (row axis rotation, column axis rotation, 0).
struct AngleDecenteringDistortion {
	double Column;
	double Row;
};

/// Optics ...
struct Optics {
	double IdealAngularMagnification;
	AngleSymmetricDistortion AngleSymmetricDistortion;
	AngleDecenteringDistortion AngleDecenteringDistortion;
};

/// The combination of the principal point of auto collimation and the principal distance, these values
/// represent the translation from the 0,0 pixel on the detector to the lens exit pupil in units of pixels.
struct PerspectiveCenterPixels {
	double PrincipalPointColumn;
	double PrincipalPointRow;
	double PrincipalDistance;
};

/// Covariance ...
struct Covariance {
	Symmetrical3DMatrixType VectorOffset;
	Symmetrical3DMatrixType BiVectorAngle;
	Full3DMatrixType OffsetAngleCrossVariance;
};

/// Geometry ...
struct Geometry {
	PerspectiveCenterPixels PerspectiveCenterPixels;
	Vector3DType VectorOffset;
	BiVector3DType BiVectorAngle;
	Covariance Covariance;
	Vector3DType LookDirection;
	Vector3DType RollDirection;
};

/// Defines internal camera calibration parameters for the detector, lens type, lens distortion parameters, the principal point
/// of autocollimation, the principal distance, and the external calibration consisting of translation and rotation vectors
/// of the lens with respectto the instrument's frame of reference. Note that there is no rotation specified between the
/// lens and the detector because it would be redundant with the external rotation.  This is more general than the
/// old CameraRecord which was used by the VX.
struct CameraRecord2 {
	QByteArray IDAttr;
	QString TimeStampAttr;
	QByteArray CameraDesignID;
	QString CameraPosition;
	Optics Optics;
	Geometry Geometry;
	Notes Notes;
};

/// The boundary represents the original mission perimeter as defined by the user during the planning phase.
struct Boundary {
	Node Node;
};

/// A flight mission represents a snapshot of a given site at a given time as an interconnected series of images
/// along with their camera positions and orientations. It is intended to be adjusted for photogrammetry as a single unit.
/// One single mission may be comprised of multiple flight blocks flown by one or multiple planes to cover complex areas.
struct FlightMissionRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
	QString Name;
	Boundary Boundary;
	std::vector<FlightBlockType> FlightBlock;
};

/// PointOptions ...
struct PointOptions {
	double PointNameIncrement;
};

/// The GNSSTiltCompensatedPointSettings element provides the settings details for
/// GNSS tilt compensated points from the survey style.
struct GNSSTiltCompensatedPointSettings {
	Measurement Measurement;
	PointOptions PointOptions;
	Tilt Tilt;
};

/// The TopoPointSettings element provides the settings details for
/// topo points from the survey style.
struct TopoPointSettings {
	Measurement Measurement;
	PointOptions PointOptions;
	Tilt Tilt;
};

/// The RTKControlSettings element provides the settings details for
/// observed control points from the survey style.
struct RTKControlSettings {
	Measurement Measurement;
	Tilt Tilt;
};

/// The QuickMarkSettings element provides the settings details for
/// rapid points from the survey style.
struct QuickMarkSettings {
	Measurement Measurement;
	Tilt Tilt;
};

/// The ContinuousPointsSettings element provides the settings details for
/// GNSS continuous points from the survey style.
struct ContinuousPointsSettings {
	Measurement Measurement;
	Tilt Tilt;
};

/// Tolerance ...
struct Tolerance {
	DistOrNullType HorizontalDistance;
	DistOrNullType VerticalDistance;
	AngleOrNullType HorizontalAngle;
	AngleOrNullType VerticalAngle;
	DistOrNullType SlopeDistance;
};

/// Display ...
struct Display {
	QString PointLabels;
	QString OrientTo;
	QString GridDeltas;
	QString GNSSDeltas;
	QString TotalStationDeltas;
	AngleOrNullType TotalStationAngleDeltaTolerance;
	DistOrNullType TotalStationDistanceDeltaTolerance;
	QString MapMode;
	QString TotalStationViewMode;
	QString DoToleranceCheck;
	QString UseCompass;
};

/// The StakeOutSettings element provides the settings details for
/// stakeout points from the survey style.
struct StakeOutSettings {
	QString DistanceType;
	QString DisplayPointType;
	Measurement Measurement;
	Display Display;
};

/// Limits ...
struct Limits {
	DistOrNullType MaximumHorizontalResiduals;
	DistOrNullType MaximumVerticalResiduals;
	double MaximumHorizontalScale;
	double MinimumHorizontalScale;
	double MaximumVerticalIncline;
};

/// The CalibrationSettings element provides the settings details for
/// automated GNSS calibration from the survey style.
struct SiteCalibrationSettings {
	QString FixHorizontalScaleToOne;
	QString AutomaticallyCalibrate;
	QString VerticalAdjustmentMethod;
	QString CalibrationObservationType;
	Limits Limits;
};

/// The DuplicatePointToleranceSettings element provides the settings details for
/// handling duplicate point comparisons from the survey style.
struct DuplicatePointToleranceSettings {
	DistOrNullType HorizontalDistance;
	DistOrNullType VerticalDistance;
	AngleOrNullType HorizontalAngular;
	AngleOrNullType VerticalAngular;
	AngleOrNullType F1F2HorizontalAngle;
	AngleOrNullType F1F2VerticalAngle;
	DistOrNullType F1F2SlopeDistance;
};

/// The TotalStationSettings element provides the details
/// specific to total station instruments.
struct TotalStationSettings {
	QString ViewBeforeStorage;
	double PointNameIncrement;
	QString PointDisplay;
};

/// Dependencies ...
struct Dependencies {
	QString GNSSStyleName;
	QString TSStyleName;
};

/// The IntegratedSurveyStyle element provides the details linking
/// the referenced GNSS and conventional survey styles.
struct IntegratedSurveyStyle {
	QString IntegratedStyle;
	QString PreciseElevation;
	Dependencies Dependencies;
};

/// The IntegratedSurveyTarget element provides the measured vertical
/// offset between the center of the prism and the antenna phase center.
struct IntegratedSurveyTarget {
	double OffsetFromCenterOfPrismToAntenna;
};

/// SurveyStyle ...
struct SurveyStyle {
	QString Name;
	QString DeviceType;
};

/// The SurveyStyleRecord is designed to provide specific survey style data when requested on an
/// individual survey style database record by a Plug In Survey Core application. This means that
/// this record type will never be seen in a full job export to a JobXML file.
struct SurveyStyleRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
	SurveyStyle SurveyStyle;
	FullSurveyOptionsType RoverSurveyOptions;
	FullSurveyOptionsType BaseSurveyOptions;
	GNSSTiltCompensatedPointSettings GNSSTiltCompensatedPointSettings;
	TopoPointSettings TopoPointSettings;
	RTKControlSettings RTKControlSettings;
	QuickMarkAndContinuousSettingsType QuickMarkSettings;
	QuickMarkAndContinuousSettingsType ContinuousPointsSettings;
	StakeOutSettings StakeOutSettings;
	SiteCalibrationSettings SiteCalibrationSettings;
	DuplicatePointToleranceSettings DuplicatePointToleranceSettings;
	NMEAConfigRecordType NMEAConfigRecord;
	InstrumentRecordType Instrument;
	TotalStationSettings TotalStationSettings;
	IntegratedSurveyStyle IntegratedSurveyStyle;
	IntegratedSurveyTarget IntegratedSurveyTarget;
};

/// This element is used to record the magnetic sensor calibration
/// status of a of a GNSSReceiver
struct MagneticSensorCalibrationRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
	QString Device;
	QString SerialNumber;
	QString CalibrationType;
	QString Event;
	QString SensorStatus;
	DoubleOrNullType HardIronOffsetX;
	DoubleOrNullType HardIronOffsetY;
	DoubleOrNullType HardIronOffsetZ;
	GPSTimeType CalibrationTime;
};

/// The PlaneResiduals element holds all the PlaneResidual elements
struct PlaneResiduals {
	std::vector<PlaneResidualType> PlaneResidual;
};

/// The PlaneDefinitionRecord element provides the parameters for a plane definition based on
/// selected points and includes a list of the residuals to the points used in defining the plane.
struct PlaneDefinitionRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
	double PlaneA;
	double PlaneB;
	double PlaneC;
	double PlaneD;
	PlaneResiduals PlaneResiduals;
	Notes Notes;
};

/// Decribes the observed difference between RTX and RTK measurements of the same position.
/// 
/// Contains an adjustment that is applied to RTX/ECEF positions after they have been transformed
/// to ECEF coordinates (for inclusion within the Reductions element, or otherwise). This is a
/// translation relative to the "reference-global" datum, which is always assumed to be WGS84 in
/// schema versions prior to 6.20.
/// 
/// The sigmas are combined with the RTX measurement precisions to produce precision estimates for
/// the transformed RTX coordinates.
struct RTXRTKOffsetRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
	double TranslationX;
	double TranslationY;
	double TranslationZ;
	double SigmaE;
	double SigmaN;
	double SigmaU;
	QString BaseCheckResult;
	QString RoverCheckResult;
	QString BRCheckResult;
	QString Source;
	QString RtkPointId;
	QString RtxPointId;
	QString RtkBasePointId;
	Notes Notes;
};

/// The PanoramaRecord element records the details for set of ImageRecords making up a panorama.  ImageRecords in the panorama reference this record.
struct PanoramaRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
	IdOrNullType ScanID;
	QString FrameType;
	double AtDistance;
	double Overlap;
	double Resolution;
	QString FixedExposure;
	double NumberOfImages;
	Notes Notes;
};

/// The InstrumentTiltCompensatorStatusRecord element is written out each time the instrument tilt compensator status (enabled or not) is changed.
/// The recorded status applies until the next time the status is changed.
struct InstrumentTiltCompensatorStatusRecord {
	QByteArray IDAttr;
	QString TimeStampAttr;
	QString Enabled;
};

/// Defines a single displacement model within a DisplacementModelsRecord. Contains
/// all children that appear in the Trimble Geodetic Library's
/// TimeDependentTransformationDatabase.xml except the following:
/// * DataSource
struct DisplacementModel {
	QString Name;
	QString Realization;
	double SystemID;
	QString Type;
	QString File;
	double MinEpoch;
	double MaxEpoch;
	double MinimumLatitude;
	double MaximumLatitude;
	double MinimumLongitude;
	double MaximumLongitude;
};

/// Written alongside a datum record to define all displacement models that may be
/// required when transforming between ITRS and global reference frames.
struct DisplacementModelsRecType {
	std::vector<DisplacementModel> DisplacementModel;
};

/// Written alongside a datum record to define all displacement models that may be
/// required when transforming between ITRS and global reference frames. The order
/// of child elements is not significant.
struct DisplacementModelsRecWithIDType extends DisplacementModelsRecType  {
	QByteArray IDAttr;
	QString TimeStampAttr;
};

/// DisplacementModelsRecord ...
using DisplacementModelsRecord = DisplacementModelsRecWithIDType;

/// Defines a single kinematic transformation within a KinematicTransformationsRecord.
/// Contains all children that appear in the Trimble Geodetic Library's
/// TimeDependentTransformationDatabase.xml except the following:
/// * Accuracy
/// * DataSource
/// * Path
/// (Chained transformations are never stored in the job, and therefore can't be
/// represented by this element.) Angular values are specified in milli-arc-seconds,
/// and scale values in parts per billion.
struct KinematicTransformation {
	QString Name;
	double SystemID;
	QString SourceRealization;
	QString TargetRealization;
	double ReferenceEpoch;
	double SourceEpoch;
	double TargetEpoch;
	QString Type;
	double TranslationX;
	double TranslationY;
	double TranslationZ;
	double RotationX;
	double RotationY;
	double RotationZ;
	double Scale;
	double DerivativeTranslationX;
	double DerivativeTranslationY;
	double DerivativeTranslationZ;
	double DerivativeRotationX;
	double DerivativeRotationY;
	double DerivativeRotationZ;
	double DerivativeScale;
	QString File;
	QString VelocityIncluded;
};

/// Written alongside a datum record to define all kinematic transformations that may
/// be required when transforming between ITRS and global reference frames. The order
/// of child elements is not significant.
struct KinematicTransformationsRecType {
	std::vector<KinematicTransformation> KinematicTransformation;
};

/// Written alongside a datum record to define all kinematic transformations that may
/// be required when transforming between ITRS and global reference frames.
struct KinematicTransformationsRecWithIDType extends KinematicTransformationsRecType  {
	QByteArray IDAttr;
	QString TimeStampAttr;
};

/// KinematicTransformationsRecord ...
using KinematicTransformationsRecord = KinematicTransformationsRecWithIDType;

/// KinematicTransformations ...
struct KinematicTransformations {
	double SystemID;
};

/// DisplacementModels ...
struct DisplacementModels {
	double SystemID;
};

/// Defines a single reference frame transformation within a
/// ReferenceFrameTransformationsRecord. Provides enough information to build an RFTIB
/// describing the transformation between the specified source and target frames, and
/// follows the structure of CsdX's IReferenceFrameTransformation class.
struct ReferenceFrameTransformationInformation {
	double SourceFrameId;
	IntegerOrNullType SourceFrameEPSG;
	IntegerOrNullType SourceFrameISO;
	QString SourceFrameName;
	double SourceFrameReferenceEpoch;
	double TargetFrameId;
	IntegerOrNullType TargetFrameEPSG;
	IntegerOrNullType TargetFrameISO;
	QString TargetFrameName;
	double TargetFrameReferenceEpoch;
	KinematicTransformations KinematicTransformations;
	DisplacementModels DisplacementModels;
};

/// Written alongside a datum record to define parameters for all reference frame
/// transformations applicable to the current coordinate system.
struct ReferenceFrameTransformationsRecType {
	std::vector<ReferenceFrameTransformationInformation> ReferenceFrameTransformationInformation;
};

/// Written alongside a datum record to define parameters for all reference frame
/// transformations applicable to the current coordinate system. The order
/// of child elements is not significant.
struct ReferenceFrameTransformationsRecWithIDType extends ReferenceFrameTransformationsRecType  {
	QByteArray IDAttr;
	QString TimeStampAttr;
};

/// ReferenceFrameTransformationsRecord ...
using ReferenceFrameTransformationsRecord = ReferenceFrameTransformationsRecWithIDType;

/// The FieldBook element contains the set of chronological elements providing details of all the data collected in the field job
struct FieldBook {
	std::vector<FeatureCodingRecord> FeatureCodingRecord;
	std::vector<UnitsRecWithIDType> UnitsRecord;
	std::vector<CorrectionsRecord> CorrectionsRecord;
	std::vector<CoordinateSystemRecord> CoordinateSystemRecord;
	std::vector<EllipsoidRecWithIDType> EllipsoidRecord;
	std::vector<ProjectionRecord> ProjectionRecord;
	std::vector<DatumRecWithIDType> DatumRecord;
	std::vector<HorizAdjRecWithIDType> HorizontalAdjustmentRecord;
	std::vector<VertAdjRecWithIDType> VerticalAdjustmentRecord;
	std::vector<JobPropertiesRecWithIDType> JobPropertiesRecord;
	std::vector<InstrumentRecWithIDType> InstrumentRecord;
	std::vector<PointRecord> PointRecord;
	std::vector<AtmosphereRecord> AtmosphereRecord;
	std::vector<StationRecord> StationRecord;
	std::vector<BackBearingRecord> BackBearingRecord;
	std::vector<TargetRecord> TargetRecord;
	std::vector<StationResiduals> StationResiduals;
	std::vector<LineRecord> LineRecord;
	std::vector<ArcRecord> ArcRecord;
	std::vector<PolylineRecord> PolylineRecord;
	std::vector<LivePolylineRecord> LivePolylineRecord;
	std::vector<NoteRecord> NoteRecord;
	std::vector<CalibrationPointRecord> CalibrationPointRecord;
	std::vector<GPSEquipmentRecord> GPSEquipmentRecord;
	std::vector<AntennaRecord> AntennaRecord;
	std::vector<SurveyOptionsType> RoverSurveyOptionsRecord;
	std::vector<SurveyOptionsType> BaseSurveyOptionsRecord;
	std::vector<SurveyEventRecord> SurveyEventRecord;
	std::vector<ContinuousParametersRecord> ContinuousParametersRecord;
	std::vector<InitialisationRecord> InitialisationRecord;
	std::vector<ReferenceRecord> ReferenceRecord;
	std::vector<PostProcessRecord> PostProcessRecord;
	std::vector<RoundsMeanTurnedAngleResiduals> RoundsMeanTurnedAngleResiduals;
	std::vector<TraverseDefinitionRecord> TraverseDefinitionRecord;
	std::vector<TraverseAdjustmentRecord> TraverseAdjustmentRecord;
	std::vector<TraverseClosureRecord> TraverseClosureRecord;
	std::vector<AreaRecord> AreaRecord;
	std::vector<ComputeAreaRecord> ComputeAreaRecord;
	std::vector<SubdivideAreaRecord> SubdivideAreaRecord;
	std::vector<StartRoundsRecord> StartRoundsRecord;
	std::vector<StartRoundRecord> StartRoundRecord;
	std::vector<EndRoundsRecord> EndRoundsRecord;
	std::vector<EndRoundRecord> EndRoundRecord;
	std::vector<ComputeAzimuthRecord> ComputeAzimuthRecord;
	std::vector<ComputeAngleRecord> ComputeAngleRecord;
	std::vector<ComputeDistanceRecord> ComputeDistanceRecord;
	std::vector<InverseRecord> InverseRecord;
	std::vector<CogoTransformationRecord> CogoTransformationRecord;
	std::vector<LevelLoopOpenRecord> LevelLoopOpenRecord;
	std::vector<LevelLoopCloseRecord> LevelLoopCloseRecord;
	std::vector<LevelTestResultsRecord> LevelTestResultsRecord;
	std::vector<TimeZoneRecWithIDType> TimeZoneRecord;
	std::vector<ScanningFrameRecord> ScanningFrameRecord;
	std::vector<ScanningRecord> ScanningRecord;
	std::vector<ImageRecord> ImageRecord;
	std::vector<MediaFileRecord> MediaFileRecord;
	std::vector<CameraRecord> CameraRecord;
	std::vector<TunnelSettingsRecord> TunnelSettingsRecord;
	std::vector<TunnelCrossSectionRecord> TunnelCrossSectionRecord;
	std::vector<TunnelSetoutPointsRecord> TunnelSetoutPointsRecord;
	std::vector<NTRIPDataSourceRecord> NTRIPDataSourceRecord;
	std::vector<ImportDataBeginRecord> ImportDataBeginRecord;
	std::vector<ImportDataEndRecord> ImportDataEndRecord;
	std::vector<LocalTransformationRecord> LocalTransformationRecord;
	std::vector<TriangleSolutionRecord> TriangleSolutionRecord;
	std::vector<ArcSolutionRecord> ArcSolutionRecord;
	std::vector<EchoSounderConfigurationRecord> EchoSounderConfigurationRecord;
	std::vector<VolumeRecord> VolumeRecord;
	std::vector<SBASOffsetRecord> SBASOffsetRecord;
	std::vector<TiltSensorCalibrationRecord> TiltSensorCalibrationRecord;
	std::vector<LinkedFilesRecWithIDType> LinkedFilesRecord;
	std::vector<ActiveMapFilesRecWithIDType> ActiveMapFilesRecord;
	std::vector<CustomTypeRecord> CustomTypeRecord;
	std::vector<CustomXmlRecord> CustomXmlRecord;
	std::vector<CustomEntityRecord> CustomEntityRecord;
	std::vector<ReducedLevelDataRecord> ReducedLevelDataRecord;
	std::vector<PhotoInstrumentRecord> PhotoInstrumentRecord;
	std::vector<PhotoStationRecord> PhotoStationRecord;
	std::vector<CameraDesignRecord> CameraDesignRecord;
	std::vector<CameraRecord2> CameraRecord2;
	std::vector<FlightMissionRecord> FlightMissionRecord;
	std::vector<SurveyStyleRecord> SurveyStyleRecord;
	std::vector<MagneticSensorCalibrationRecord> MagneticSensorCalibrationRecord;
	std::vector<PlaneDefinitionRecord> PlaneDefinitionRecord;
	std::vector<RTXRTKOffsetRecord> RTXRTKOffsetRecord;
	std::vector<EventStoreRecord> EventStoreRecord;
	std::vector<PanoramaRecord> PanoramaRecord;
	std::vector<InstrumentTiltCompensatorStatusRecord> InstrumentTiltCompensatorStatusRecord;
	std::vector<ExportedOrDefinitionFilesRecWithIDType> ExportedFilesListRecord;
	std::vector<ExportedOrDefinitionFilesRecWithIDType> DefinitionFilesListRecord;
	std::vector<IMUCenteringAlignmentRecord> IMUCenteringAlignmentRecord;
	std::vector<SurfaceInspectionRecord> SurfaceInspectionRecord;
	std::vector<ScanRegionRecord> ScanRegionRecord;
	std::vector<DisplacementModelsRecWithIDType> DisplacementModelsRecord;
	std::vector<KinematicTransformationsRecWithIDType> KinematicTransformationsRecord;
	std::vector<ReferenceFrameTransformationsRecWithIDType> ReferenceFrameTransformationsRecord;
	std::vector<RadioLocatorConfigurationRecord> RadioLocatorConfigurationRecord;
};

/// The Point element contains the best position (based on Trimble Access's search rules), from a PointRecord
/// in the FieldBook node, Trimble Access has or can compute for each point
struct Point {
	IdOrNullType ID;
	QString Name;
	QString Code;
	DescType Description1;
	DescType Description2;
	QString SurveyMethod;
	QString Classification;
	Features Features;
	GridPosType Grid;
	WGS84 WGS84;
	Local Local;
	CustomXmlSubRecord CustomXmlSubRecord;
	Layer Layer;
};

/// The Reductions element contains a set of Point elements that provide the best position (based
/// on Trimble Access's search rules) for each surveyed point
struct Reductions {
	string | null ErrorAttr;
	std::vector<Point> Point;
};

/// The Location element provides the location the computed Combined Scale Factor is based on
struct Location {
	LatitudeOrNullType Latitude;
	LongitudeOrNullType Longitude;
	CoordOrNullType Height;
};

/// The CombinedScaleFactor element provides the Combined Scale Factor for the job
struct CombinedScaleFactor {
	Location Location;
	DoubleOrNullType Scale;
};

/// The CalibrationPointPair element provides the names for a point pair used in a calibration. The point
/// pair consists of a GPS and a grid point. The Dimension element indicates how the point pair should
/// be used in the calibration computation.
struct CalibrationPointPair {
	QString GridPointName;
	QString WGS84PointName;
	QString Dimension;
};

/// The CalibrationPointPairs element provides a collection of calibration point pairs that define
/// the points used to compute the GPS calibration adjustments. When creating a JobXML file for export
/// to a field device, these pairs allow the calibration routine in the field to be primed with the
/// existing calibration points.
struct CalibrationPointPairs {
	std::vector<CalibrationPointPair> CalibrationPointPair;
};

/// Records the tectonic plate selected for the job.
struct TectonicPlate {
	QString Name;
};

/// Records the RTX to RTK offset defined in the job.
struct RTXRTKOffset {
	double TranslationX;
	double TranslationY;
	double TranslationZ;
	double SigmaE;
	double SigmaN;
	double SigmaU;
};

/// The CoordinateSystem element provides the complete coordinate definition current at the time
/// the job was exported to the JobXML file. It also provides a means of defining the coordinate
/// system in a JobXML file being exported to a field device.
struct CoordinateSystem {
	QString SystemName;
	QString ZoneName;
	QString DatumName;
	IntegerOrNullType ZoneID;
	IntegerOrNullType ProjectedCoordinateReferenceSystemEPSG;
	IntegerOrNullType CompoundCoordinateReferenceSystemEPSG;
	EllipsoidRecType Ellipsoid;
	TectonicPlate TectonicPlate;
	RTXRTKOffset RTXRTKOffset;
	Projection Projection;
	LocalSite LocalSite;
	DatumRecType Datum;
	DisplacementModelsRecType DisplacementModels;
	KinematicTransformationsRecType KinematicTransformations;
	ReferenceFrameTransformationsRecType ReferenceFrameTransformations;
	HorizAdjRecType HorizontalAdjustment;
	VertAdjRecType VerticalAdjustment;
	CombinedScaleFactor CombinedScaleFactor;
	CalibrationPointPairs CalibrationPointPairs;
};

/// The JobSettings element provides the status of the Neighbourhood adjustment (a type of adjustment
/// used in Germany) at the time of export to the JobXML file along with other job specific settings
struct JobSettings {
	NeighbourhoodAdjustment NeighbourhoodAdjustment;
	QString Averaging;
	QString Description1;
	QString Description2;
	QString UseAttributesOfBaseCode;
	QString MeasuredPointCSVFileName;
};

/// The JobLineFiles element provides a list of the alignment and polyline files created
/// (as RoadXML format files) by the SurveyPro system based on the line data in a job
struct JobLineFiles {
	std::vector<AssociatedFileType> File;
};

/// The AssociatedFiles element provides a list of the external
/// files associated with the job at the time of export
struct AssociatedFiles {
	LinkedFilesType LinkedFiles;
	ActiveMapFilesType ActiveMapFiles;
	JobLineFiles JobLineFiles;
	QString FeatureCodeLibrary;
	ExportedOrDefinitionFilesType ExportedFiles;
	ExportedOrDefinitionFilesType DefinitionFiles;
};

/// The Information elements record individual details for the InformationGroup
struct Information {
	QString Name;
	std::vector<Value> Value;
	QString Type;
};

/// An InformationGroup provides a grouping for Information elements that hold job specific information.
struct InformationGroup {
	any | null NameAttr;
	std::vector<Information> Information;
};

/// The JobInformation element provides an optional location where sets of
/// InformationGroup elements holding details relevant to the job can be placed.
struct JobInformation {
	std::vector<InformationGroup> InformationGroup;
};

/// The Environment element contains all the configuration settings that were current at the time
/// the data was exported to the JobXML file. It provides a single location in which latest job
/// settings can be obtained.
struct Environment {
	UnitsRecType DisplaySettings;
	CoordinateSystem CoordinateSystem;
	JobPropertiesRecType JobProperties;
	JobSettings JobSettings;
	AssociatedFiles AssociatedFiles;
	JobInformation JobInformation;
	TimeZoneRecType TimeZone;
};

/// The JOBFile element is the 'root' element used to hold all the JobXML file data
struct JOBFile {
	QString JobNameAttr;
	double VersionAttr;
	QString ProductAttr;
	QString ProductVersionAttr;
	string | null ProductDBVersionAttr;
	string | null ControllerSerialNumberAttr;
	string | null OriginalProductVersionAttr;
	QString TimeStampAttr;
	FieldBook FieldBook;
	Reductions Reductions;
	Environment Environment;
};

}
