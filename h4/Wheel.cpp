#include "Wheel.h"

Wheel::Wheel() {}
Wheel::Wheel(int s, const string &t) {}

int Wheel::getSize() const
{
    return size;
}
void Wheel::setSize(int s)
{
    size = s;
}


string Wheel::getType() const
{
    return type;
}
void Wheel::setType(const string &t)
{
    type = t;
}


