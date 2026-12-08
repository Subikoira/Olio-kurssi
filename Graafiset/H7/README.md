## Sovelluksen luokkakaavio

#Ensimmäinen graafinen ohjelma

```mermaid
classDiagram
    class MainWindow {
        - Ui::MainWindow ui
        - int counter
        - btnCountClickedSlot() void
        - btnResetClickedSlot() void
        + MainWindow(QWidget)
    }

    QMainWindow <|-- MainWindow
```