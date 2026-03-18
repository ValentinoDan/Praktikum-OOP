#include "Elf.hpp"
#include <iostream>

Elf::Elf(string name, int hp, int grace) : Creature(name, hp), grace(grace){}

Elf::~Elf(){}

void Elf::describe() const{
    std::cout << "Elf [" << name << "] | HP: " << hp << " | Grace: " << grace << "\n";
}

int Elf::getGrace() const{
    return grace;
}