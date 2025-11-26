#ifndef ENGINE_H
#define ENGINE_H

//#include "Car.h"
class Engine //: public Car
{
private:
    int horsepower;
    double displacement;
public:
    Engine();
    Engine(int hp, double dp);

    int getHorsepower() const;
    void setHorsepower(int hp);
    double getDisplacement() const;
    void setDisplacement(double dp);
};

#endif // ENGINE_H
