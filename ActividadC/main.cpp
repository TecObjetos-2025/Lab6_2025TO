/**
 * main.cpp
 * Laboratorio 06 - Actividad 'c'
 * Demostracion de Signals & Slots (chat Simple)
 */

#include <QCoreApplication>
#include <QObject>
#include <QDebug>
#include <QString>

// Definicion de la clase Chat
class Chat : public QObject
{
    // MACRO para cualquier clase que defina
    // sus propias señales o ranuras
    Q_OBJECT

    QString m_name;

public:
    explicit Chat(const QString &name, QObject *parent = nullptr)
        : QObject(parent), m_name(name) {}

signals:
    // Solo declarar, NO implementar
    void messageReady(const QString &message);

public slots:
    void receivedMessage(const QString &message)
    {
        qDebug() << m_name << "recibio el mensaje:" << message;
    }
};

int main(int argc, char *argv[])
{
    QCoreApplication a(argc, argv);

    qDebug() << "--- INICIO: Creando participantes del Chat ---";

    Chat user1("Alice");
    Chat user2("Bob");

    qDebug() << "--- Conectando señales y ranuras... ---";

    // La conexion
    // Conectar señal de user1 con ranura de user2
    QObject::connect(&user1, &Chat::messageReady,
                     &user2, &Chat::receivedMessage);

    QObject::connect(&user2, &Chat::messageReady,
                     &user1, &Chat::receivedMessage);

    qDebug() << "--- Simulando el Chat ---";

    emit user1.messageReady("Hola Bob! Como vas?");
    emit user2.messageReady("Hola Alice! Todo bien! Y tu?");

    qDebug() << "--- FIN ---";

    return 0;
}

#include "main.moc"