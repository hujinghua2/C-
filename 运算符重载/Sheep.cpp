#include "Sheep.h"
#include "Cow.h"
#include "Pig.h"

Sheep::Sheep(int again)
{
	this->again = again;
}

int Sheep::getAgain() const
{
	return again;
}

Pig Sheep::operator+(const Sheep& sheep) {
	int tmp = (this->again + sheep.again) * 2;

	return  Pig(tmp);
}

Pig Sheep::operator+(const Cow& cow) {

	int tmp = (this->again * 2) + (cow.getAgin()*3);

	return Pig(tmp);
}
