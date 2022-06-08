#pragma once
#include <string>

using namespace std;
class Human
{
public:
	Human(void);
	Human(int age,string name);
	int getAge()const;
	string getName()const;

	~Human(void);
private:
	int age;
	string name;

};

