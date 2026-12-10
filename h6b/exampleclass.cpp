#include "exampleclass.h"

ExampleClass::ExampleClass(QObject *parent) //Normaalisti Class alkaisi aaltosululla, mutta näköjään
    //myös on alaluokka/lapsiluokka QObjectista. Vai oliko se just toisinpäin? Ja myös kutsutaan parenttiä pointterilla.
    : QObject{parent}
{
    qDebug() << "Start";
    QObject::connect(this, &ExampleClass::readyToSay, this, &ExampleClass::sayHelloSlot);
    // Katsoin tosta "connect(ui->btnOpenForm, &QPushButton::clicked, this, &MainWindow::onBtnOpenFormClicked);" että ahaa! this voi varmaan korvata vaikeamman syntaksin.
    qDebug() << "End";
}
void ExampleClass::startToWait(){
    QThread::msleep(1000);
    emit readyToSay();
}
void ExampleClass::sayHelloSlot(){
    qDebug()<<"Terve";
}
