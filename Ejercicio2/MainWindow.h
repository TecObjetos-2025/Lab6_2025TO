#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include "Task.h"

QT_BEGIN_NAMESPACE
namespace Ui
{
    class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void addTask();

    // Nuevo para agregar tareas
    void onTaskUpdated(const QString &taskName, bool completed);

private:
    Ui::MainWindow *ui;
};
#endif // MAINWINDOW_H
