```mermaid
classDiagram
    class FieldBook
    class FieldBookEntry
        FieldBookEntry: DateTime? at
    class Point
        Point: String name
        Point: {New|Fix}? type
        Point: Map~CoordinateSource, Coordinate~ coordinates
        Point: Map~String, Value~ attributes
        Point: Map~String, Value~ metadata
        Point: Coordinate bestCoordinate()
    class Coordinate
        Coordinate: DistanceUnit unit
        Coordinate: Double x
        Coordinate: Double y
        Coordinate: Double? uncertainty
        Coordinate: Distance h
    class Observation
        Observation: DateTime? at
        Observation: String point
        Observation: String? station
        Observation: String? backSight
        Observation: String 
    class ObservationGroup
        ObservationGroup: String station
    
    FieldBook "1" *--> "*" FieldBookEntry : has many
    FieldBookEntry "1" --> "0..1" Point : can have a
    FieldBookEntry "1" --> "0..1" Observation : can have a
    ObservationGroup "1" --> "*" Observation : has many
    Point "1" *--> "1" Coordinate : has several
```
