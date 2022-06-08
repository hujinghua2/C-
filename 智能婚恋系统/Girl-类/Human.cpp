#include <string>
#include "Human.h"

using namespace std;
Human::Human(void)
{
	this->age=18;
	this->name="ÎÞÃû";
}

Human::Human(int age,string name){
	this->age=age;
	this->name=name;
}

int Human::getAge() const {
	return age;
}

string Human::getName() const {
	return name;
}

Human::~Human(void)
{
}
