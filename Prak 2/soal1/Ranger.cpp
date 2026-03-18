#include "Ranger.hpp"
#include <iostream>

Ranger::Ranger(string name, int hp, int grace, int arrows) : Elf(name, hp, grace), arrows(arrows) {}

Ranger::~Ranger() {}

void Ranger::describe() const {
    std::cout << "Ranger [" << name << "] | HP: " << hp << " | Grace: " << getGrace() << " | Arrows: " << arrows << "\n";
}

void Ranger::shoot() {
    std::cout << name << " draws an arrow (grace: " << getGrace() << ") and fires! Arrows left: " << (arrows - 1) << "\n";
    arrows -= 1;
}
