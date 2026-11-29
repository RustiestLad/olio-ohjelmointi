#ifndef CAR_H
#define CAR_H
#include <string>
#include "engine.h"
#include "wheel.h"
using namespace std;

class Car
{
public:
    Car();
    Car(string, string);
    void setEngine();
    void setWheels();
    string getModel();
    void setModel(string);
    string getBrand();
    void setBrand(string);
    void printDetails();

private:
    string model;
    string brand;
    Engine objEngine;
    Wheel objWheel1;
    Wheel objWheel2;
    Wheel objWheel3;
    Wheel objWheel4;
};

#endif // CAR_H
