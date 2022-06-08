#include "Automobile.h"
#include <sstream>

Automobile::Automobile() {
	brand = "春风"; //品牌
	model = "春风250SR";	//型号
	price = 21999;		//价格
	mileage = NULL;	//行驶里程
}
Automobile::Automobile(string brand, string modes, int price, int mileage) {
	this->brand = brand;
	this->model = modes;
	this->price = price;
	this->mileage = mileage;
}

string Automobile::getBrand()
{
	return brand;
}
string Automobile::getModel()
{
	return model;
}

int Automobile::getPrice()
{
	return price;
}

int Automobile::getMileage()
{
	return mileage;
}

Tyre* Automobile::getTyres(int i)
{
	if (i <= 1 && i <= 2) {
		return &tyres[i];
	}
	return NULL;
}


Engine Automobile::getEngines() {
	return engines;
}

string Automobile::describe()
{
	stringstream ret;
	ret << "汽车品牌:" << getBrand() << "-" << getModel() << "-$" << getPrice()
		<< "\t\t引擎:" << getEngines().describe()
		<< "\t\t轮胎:" << getTyres(1)->describe();

	return ret.str();
}

Automobile::~Automobile()
{
	std::cout << "Automobile结束了!" << endl;
}
