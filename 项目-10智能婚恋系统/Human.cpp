#include "Human.h"


Human::Human() {
	name = "ÎŞÃû";
	age = NULL;
}

Human::Human(string name, int age) {
	this->name = name;
	this->age = age;
}

Human::~Human()
{
}

string Human::getName()
{
	return name;
}

int Human::getAge()
{
	return age;
}
