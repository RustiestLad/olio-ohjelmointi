#include "wheel.h"

Wheel::Wheel() {
    size = 0;
    type = "nil";
}

Wheel::Wheel(int size, string type){
    this->size = size;
    this->type = type;
}
int Wheel::getSize(){
    return size;
}
string Wheel::getType(){
    return type;
}

void Wheel::setSize(int newSize){
    size = newSize;
}

void Wheel::setType(string newType){
    type = newType;
}
