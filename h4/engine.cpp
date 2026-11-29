#include "engine.h"

Engine::Engine(){
    horsepower = 0;
    displacement = 0;
}

Engine::Engine(int horsepower, double displacement){
    this->horsepower = horsepower;
    this->displacement = displacement;
}
void Engine::setHorsepower(int newHP){
    horsepower = newHP;
}
void Engine::setDisplacement(double newDisp){
    displacement = newDisp;
}

int Engine::getHorsepower(){
    return horsepower;
}

double Engine::getDisplacement(){
    return displacement;
}
