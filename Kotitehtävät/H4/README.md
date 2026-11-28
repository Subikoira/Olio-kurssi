## Luokat

```mermaid
classDiagram

    Car <|-- Engine
    Car <|-- Wheel

    class Engine {
        -horsepower : int
        -displacement : double
        +Engine()
        +getHorsepower() int
        +setHorsepower(int)
        +getDisplacement(double)
    }

    class Wheel {   -size : int
        -type string
        +Wheel()
        +Wheel(int, string)
        +getSize() int
        +setSize(int)
        +getType() string
        +setType(string)
    }
     class Car {
        -objEngine : Engine
        -bjWheel1 : Wheel
        -objWheel2 : Wheel
        -objWheel3 : Wheel
        -objWheel4 : Wheel
        -model : string
        -brand : string
        +Car()
        +Car(string, string)
        +setEngine()
        +setWheels()
        +getModel() string
        +setModel(string)
        +getBrand() string
        +setBrand(string)
        +printDetails()
    }
```
```