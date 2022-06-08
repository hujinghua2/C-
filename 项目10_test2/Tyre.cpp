#include "Tyre.h"
#include "sstream"

Tyre::Tyre()
{
	brand = "春风";
	size = 3.5;
	air = 4.0;

}

Tyre::Tyre(string& brand, float size, float air)
{
	this->brand = brand;
	this->size = size;
	this->air = air;
}

string Tyre::getBrand()
{
	return brand;
}

float Tyre::getSize()
{
	return size;
}

float Tyre::getAir()
{
	return air;
}

string Tyre::describe()
{
	stringstream ret;
	ret << "品牌:" << getBrand() << "-尺寸:" << getSize() << "-气压:" << getAir();

	return ret.str();
}

Tyre::~Tyre()
{
	std::cout << "Tyre结束了!" << endl;
}
