#pragma once
#include <string>
#include <iostream>


using namespace std;
class Tyre
{
public:
	Tyre();
	Tyre(string &brand,float size,float air);
	string getBrand();
	float getSize();
	float getAir();

	string describe();
	~Tyre();
private:
	string brand; //Æ·ÅÆ
	float size;		//³ß´ç
	float air;		//ÆøÑ¹
};

