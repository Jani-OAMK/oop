#ifndef CAR_H
#define CAR_H

#include "Engine.h"
#include "Wheel.h"

class Car
{
private:
    string model;
    string brand;
    Engine objEngine;
    Wheel objWheel1;
    Wheel objWheel2;
    Wheel objWheel3;
    Wheel objWheel4;
public:
    Car();
    Car(const string &m, const string &b);

    void setEngine();
    void setWheels();

    string getModel() const;
    void setModel(const string &m);
    string getBrand() const;
    void setBrand(const string &b);

    void printDetails() const;
};

#endif // CAR_H
