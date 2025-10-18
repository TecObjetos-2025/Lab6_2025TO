#ifndef TASK_H
#define TASK_H

#include <QWidget>

namespace Ui {
class Task;
}

class Task : public QWidget
{
    Q_OBJECT

public:
    explicit Task(QWidget *parent = nullptr);
    ~Task();

// Signal publica que Task peude emitir
signals:
    // Enviar el estado completo de la tarea (si algo cambia)
    void taskChanged(const QString &taskName, bool completed);

// Verificar cambios de widgets internos
private slots:
    void onNameEdited(); // Conectarse al QLineEdit
    void onStatusToggled(bool checked); // Conectarse al QCheckBox

private:
    Ui::Task *ui;
};

#endif // TASK_H
