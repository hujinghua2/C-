#pragma once
#include <string>
#include "Engine.h"
#include "Tyre.h"

using namespace std;
class Automobile
{
public:
	Automobile();
	Automobile(string brand,string modes,int price,int mileage);

	string getBrand();
	string getModel();
	int getPrice();
	int getMileage();
	Engine getEngines();
	Tyre* getTyres(int i);
	Tyre getTyres1();

	string describe();
	~Automobile();
private:
	string brand; //品牌
	string model;	//型号
	int price;		//价格
	int mileage;	//行驶里程
	Engine engines; //发动机
	Tyre tyres[2];	//轮胎

};

