#include "Wizard.hpp"
#include <iostream>

Wizard::Wizard(string name, int hp, int power, string staffName) : Maiar(name, hp, power), staffName(staffName) {}

Wizard::~Wizard(){}

void Wizard::describe() const {
    std::cout << "Wizard [" << name << "] | HP: " << hp << " | Staff: " << staffName << "\n";
}

void Wizard::cast(){
    std::cout << name << " channels " << getPower() << " power through " << staffName << "!\n";
}