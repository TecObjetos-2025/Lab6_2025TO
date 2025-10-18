#include "MainWindow.h"
#include "ui_MainWindow.h"
#include <QDebug>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent), ui(new Ui::MainWindow)
{
    ui->setupUi(this); // Cargar la UI diseñada

    // Conectar señal clicked() de addTaskButton
    // al slor 'addTask()' de 'this'
    connect(ui->addTaskButton, &QPushButton::clicked,
            this, &MainWindow::addTask);
}

MainWindow::~MainWindow()
{
    delete ui;
}

// Implementacion de Slot personalizado
void MainWindow::addTask()
{
    qDebug() << "Slot corresponde al clic en el boton ...";
    ui->statusLabel->setText("¡Hiciste clic en el botón!");
};
