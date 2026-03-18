#include "Balrog.hpp"
#include <iostream>

Balrog::Balrog(string name, int hp, int power, string whipName) : Maiar(name, hp, power), whipName(whipName) {}

Balrog::~Balrog(){}

void Balrog::describe() const {
    std::cout << "Balrog [" << name << "] | HP: " << hp << " | Power: " << getPower() << " | Whip: " << whipName << "\n";
}

void Balrog::rage(){
    std::cout << name << " cracks " << whipName << " with " << getPower() << " power!\n";
}

int Balrog::getPower() const {
    return Maiar::getPower();
}