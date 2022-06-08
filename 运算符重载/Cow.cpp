#include "Cow.h"
#include "Pig.h"
#include "Sheep.h"

Cow::Cow(int again)
{
	this->again = again;
}

int Cow::getAgin() const
{
	return again;
}

//Pig Cow::operator+(const Cow& cow)
//{
//	//Å£+Å£
//	int tmp = (this->again + cow.again) * 3;
//
//	return Pig(tmp);
//}

//Pig Cow::operator+(const Sheep& sheep)
//{
//	//Å£+Ñò
//	int tmp = (this->again * 3) + (sheep.getAgain() * 2);
//
//	return Pig(tmp);
//}
