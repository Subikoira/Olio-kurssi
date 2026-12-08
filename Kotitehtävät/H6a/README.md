# Sovelluksen luokkakaavio

```mermaid
classDiagram
    class MyClass {
        + MyClass(QObject)
        + raiseMySignal() void
        + mySignal() void
        + mySlot() void
    }

    QObject <|-- MyClass
```
