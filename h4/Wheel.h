#ifndef WHEEL_H
#define WHEEL_H
#include <iostream>
using namespace std;
//#include "Car.h"

class Wheel //: public Car
{
private:
    int size;
    string type;
public:
    Wheel();
    Wheel(int s, const string &t);

    int getSize() const;
    void setSize(int s);
    string getType() const;
    void setType(const string &t);
};

#endif // WHEEL_H
