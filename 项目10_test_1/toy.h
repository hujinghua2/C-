#pragma once
#include <string>

using namespace std;
class toy
{
public:
	toy();

	string getName()const;
	string getPlace()const;
	float getPrice()const;
	float getDiscount();

	string describe()const;

private:
	string name;
	string place;//ฒ๚ตุ
	int price;
	float discount;

};

