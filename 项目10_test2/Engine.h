#pragma once
#include <string>
#include <iostream>

using namespace std;
class Engine
{
public:
	Engine();
	Engine(string &brand,int model);
	string getBrand();
	int getModel();

	string describe();
	~Engine();
private:
	string brand; //Æ·ÅÆ
	int model;	//ÐÍºÅ
};

