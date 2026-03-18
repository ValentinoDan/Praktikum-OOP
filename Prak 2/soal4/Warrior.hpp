#pragma once
#include "Character.hpp"


class Warrior: virtual public Character{
    protected:
        int strength;
    public:
        void attack() const;
        int getStrength() const;
        Warrior(string characterId, string name, int hp, int level, int strength);
        virtual ~Warrior();
};