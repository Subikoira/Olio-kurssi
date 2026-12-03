## Luokat

#Testailuja pointtereilla

```mermaid
classDiagram

    Class_B <.. Class_A1
    Class_B <.. Class_A2

    class Class_B {
        -info : string
        +getInfo() string
        +setInfo(string)
    }

    class Class_A1 {
        -objectB : Class_B
        +Class_A1(Class_B)
        +getBinfo() string
        +setBinfo(string)
    }

    class Class_A2 {
        -refB : Class_B&
        +Class_A2(Class_B&)
        +getBinfo() string
        +setBinfo(string)
    }
```