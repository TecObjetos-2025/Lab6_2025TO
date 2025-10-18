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

    QString colorCSS;
    if (colorSeleccionado == "Rojo")
    {
        colorCSS = "red";
    }
    else if (colorSeleccionado == "Verde")
    {
        colorCSS = "green";
    }
    else if (colorSeleccionado == "Azul")
    {
        colorCSS = "blue";
    }
    else if (colorSeleccionado == "Amarillo")
    {
        colorCSS = "yellow";
    }
    else
    {
        colorCSS = "white"; // Un color por defecto si no coincide
    }

    // Hoja de Estilo Qt (QSS)
    // Formateando cadena al estilo Qt
    QString estilo = QString("background-color: %1;").arg(colorCSS);

    ui->colorDisplayFrame->setStyleSheet(estilo);

    // Mostrar cambio en el label
    ui->etiquetaDeColor->setText(colorSeleccionado);
}
