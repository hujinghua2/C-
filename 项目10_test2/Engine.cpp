#include "Engine.h"
#include <sstream>

Engine::Engine()
{
	brand = "春风";
	model = 250;
}

Engine::Engine(string& brand, int model)
{
	this->brand = brand;
	this->model = model;
}

string Engine::getBrand()
{
	return brand;
}

int Engine::getModel()
{
	return model;
}

string Engine::describe(){
	stringstream ret;

	ret << "品牌:" << getBrand() << "-型号:" << getModel();

	return ret.str();
}

Engine::~Engine()
{
	std::cout << "Engine结束了!" << endl;
}
