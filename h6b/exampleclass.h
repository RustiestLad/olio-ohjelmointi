#ifndef EXAMPLECLASS_H
#define EXAMPLECLASS_H

#include <QObject>
#include <QThread>
#include <QCoreApplication>
#include <QDebug>

class ExampleClass : public QObject
{
    Q_OBJECT //Kummallinen.
public:
    explicit ExampleClass(QObject *parent = nullptr); //Explicit? Nyt on uusi syntaksi.
    void startToWait();

signals:
    void readyToSay();
public slots:
    void sayHelloSlot();
};

#endif // EXAMPLECLASS_H
