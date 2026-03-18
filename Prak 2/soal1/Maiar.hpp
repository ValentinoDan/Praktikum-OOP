#pragma once
#include "Creature.hpp"

class Maiar : protected Creature {
private:
	int power;

protected:
	Maiar(string name, int hp, int power);
	virtual ~Maiar();

	void describe() const override;
	int getPower() const;
};
