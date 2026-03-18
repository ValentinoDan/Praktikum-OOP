#pragma once
#include "Character.hpp"

class Mage : virtual public Character{
    protected:
        int mana;
    public:
        void castSpell() const;
        int getMana() const;
        Mage(string characterId, string name, int hp, int level, int mana);
        virtual ~Mage();
};