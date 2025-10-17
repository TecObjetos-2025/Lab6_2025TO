/*
 * main.cpp
 * Laboratorio 6 - Actividad 'a'
 * Prueba de QDebug y QString
 */

#include <QCoreApplication>
#include <QDebug>
#include <QString>
#include <QStringList>

int main(int argc, char *argv[])
{
    QCoreApplication a(argc, argv);

    qDebug() << "Hola, mundo! Empezando por la actividad 'a'...";

    int x = 10;
    int y = 20;
    qDebug() << "Prueba de variables:" << x << y;

    QString s = "Curso: ";
    s.append("Tecnologia de Objetos");

    qDebug() << "QString original:" << s;
    qDebug() << "QString toUpper:" << s.toUpper();
    qDebug() << "QString toLower:" << s.toLower();

    QStringList sl = s.split(" ");
    qDebug() << "QStringList (separado por espacios):" << sl;

    if (sl.size() >= 2) {
        qDebug() << "Elemento 0:" << sl[0];
        qDebug() << "Elemento 1:" << sl[1];
    }

    return 0;
}
