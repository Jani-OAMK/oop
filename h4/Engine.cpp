#include "Engine.h"

Engine::Engine() {}
//Engine::Engine() : horsepower(0), displacement(0.0){}
Engine::Engine(int hp, double dp) : horsepower(hp), displacement(dp){}

int Engine::getHorsepower() const
{
    return horsepower;
}
void Engine::setHorsepower(int hp)
{
    horsepower = hp;
}


double Engine::getDisplacement() const
{
    return displacement;
}
void Engine::setDisplacement(double dp)
{
    displacement = dp;
}


