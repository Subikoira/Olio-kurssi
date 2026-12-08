# Sovelluksen luokkakaavio

```mermaid
classDiagram
    class ExampleClass {
        + ExampleClass(QObject)
        + startToWait() void
        + readyToSay() void
        + sayHelloSlot() void
    }

    QObject <|-- ExampleClass
```
