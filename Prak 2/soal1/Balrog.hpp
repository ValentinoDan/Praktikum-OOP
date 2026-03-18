#pragma once
#include "Maiar.hpp"

class Balrog : private Maiar {
private:
	string whipName;

public:
	Balrog(string name, int hp, int power, string whipName);
	~Balrog();

	void describe() const override;
	void rage();
	int getPower() const;
};