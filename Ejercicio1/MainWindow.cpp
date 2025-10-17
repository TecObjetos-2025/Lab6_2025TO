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

    // Conectar la señal 'itemClicked' de la lista
    // Al slot nuevo 'onColorSeleccionado'
    connect(ui->listaDeColores, &QListWidget::itemClicked,
            this, &MainWindow::onColorSeleccionado);
}

MainWindow::~MainWindow()
{
    delete ui;
}

// Implementacion de Slot
void MainWindow::onColorSeleccionado(QListWidgetItem *item)
{
    // Obtener el item
    QString colorSeleccionado = item->text();

    // Mostrar cambio en el label
    ui->etiquetaDeColor->setText(colorSeleccionado);
}
