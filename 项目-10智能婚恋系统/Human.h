#pragma once
#include <string>

using namespace std;
class Human {
public:
	Human();
	Human(string name, int age);
	~Human();

	string getName();
	int getAge();
protected:
	string name;
	int age;

};

