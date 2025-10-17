#include "MainWindow.h"
#include "ui_MainWindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent), ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    ui->listaDeColores->addItem("Rojo");
    ui->listaDeColores->addItem("Verde");
    ui->listaDeColores->addItem("Azul");
    ui->listaDeColores->addItem("Amarillo");
}

MainWindow::~MainWindow()
{
    delete ui;
}
