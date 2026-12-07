## Luokat

#QT sovellus testailua

```mermaid
classDiagram

    QObject <|-- ExampleClass

    class QObject {
        +QObject(QObject* parent)
        +connect() QMetaObject::Connection
    }

    class ExampleClass {
        +ExampleClass(QObject* parent)
        +startToWait() void
        +readyToSay() void
        +sayHelloSlot() void
    }

    note for ExampleClass "readyToSay on signal (signals:)\nsayHelloSlot on slot (public slots:)\nconnect(this, &ExampleClass::readyToSay, this, &ExampleClass::sayHelloSlot)"
```