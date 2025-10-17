/*
 * main.cpp
 * Laboratorio 06 - Actividad 'b'
 * Demostracion de la gestion de memoria de QObjet (Padre-Hijo)
 */

#include <QCoreApplication>
#include <QObject>
#include <QDebug>

/**
 * Definicion de clase Padre
 * Heredar de Object para ser parte del sistema de memoria de Qt.
 */
class Padre : public QObject
{
public:
    explicit Padre(QObject *parent = nullptr) : QObject(parent)
    {
        qDebug() << "Constructor: PADRE creado";
    }

    ~Padre()
    {
        qDebug() << "DESTRUCTOR: PADRE destruido";
    }
};

/**
 * Definicion de clase Hijo
 * Tambien debe heredar de QObject
 */
class Hijo : public QObject
{
public:
    explicit Hijo(QObject *parent = nullptr) : QObject(parent)
    {
        qDebug() << "\tConstructor: HIJO creado";
    }

    ~Hijo()
    {
        qDebug() << "\tDESTRUCTOR: HIJO destruido";
    }
};

int main(int argc, char *argv[])
{
    QCoreApplication a(argc, argv);

    qDebug() << "--- INICIO: Creadno objetos (en el heap) ---";

    // New para memoria dinamica
    Padre *padre = new Padre(nullptr);

    // Padre - Hijo
    Hijo *hijo1 = new Hijo(padre);
    Hijo *hijo2 = new Hijo(padre);

    Hijo *nieto = new Hijo(hijo1);

    qDebug() << "--- MEDIO: Objetos creados. Eliminando al Padre.... ---";

    // Solo se necesita eliminar al objeto raiz
    delete padre;

    return 0;
}
