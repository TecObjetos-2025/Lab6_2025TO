#include "Task.h"
#include "ui_Task.h"

Task::Task(QWidget *parent)
    : QWidget(parent), ui(new Ui::Task)
{
    ui->setupUi(this);

    // Si termina de editar, se emite senial
    connect(ui->taskNameEdit, &QLineEdit::editingFinished,
            this, &Task::onNameEdited);

    // Enviar nuevo estado
    connect(ui->taskCheckBox, &QCheckBox::toggled,
            this, &Task::onStatusToggled);
}

Task::~Task()
{
    delete ui;
}

void Task::onNameEdited()
{
    // Obtener estado actual
    QString currentName = ui->taskNameEdit->text();
    bool isCompleted = ui->taskCheckBox->isChecked();

    // Emitir senial
    emit taskChanged(currentName, isCompleted);
}

void Task::onStatusToggled(bool checked)
{
    // Obtener estado actual
    QString currentName = ui->taskNameEdit()->text();

    // Emitir senial
    emit taskChanged(currentName, checked);
}
