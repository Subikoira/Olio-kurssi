#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    connect(ui->btnCount, &QPushButton::clicked, this, &MainWindow::btnCountClickedSlot);
    connect(ui->btnReset, &QPushButton::clicked, this, &MainWindow::btnResetClickedSlot);
}

MainWindow::~MainWindow()
{
    delete ui;
}
void MainWindow::btnCountClickedSlot(){
    counter++;
    QString s = QString::number(counter);
    ui->txtResult->setText(s);
    ui->labelInfo->setText("painiketta Count painettu " + s + " kertaa");
}
void MainWindow::btnResetClickedSlot(){
    counter = 0;
    QString s = QString::number(counter);
    ui->txtResult->setText(s);
    ui->labelInfo->setText("painiketta Count painettu " + s + " kertaa");
}
