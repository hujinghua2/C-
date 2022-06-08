#pragma once
#include <string>
#include <iostream>

using namespace std;
class LINGSHI;
class Monsster{
public:
	Monsster(int grade=1,const string& kind="未知");

	LINGSHI getvalue();

	friend ostream& operator<<(ostream& os, Monsster& monsster);
	friend bool operator==(const Monsster& s1, const Monsster& s2);
private:
	int grade;	 //等级
	string kind; //种类

};
ostream& operator<<(ostream& os, Monsster& monsster);
bool operator==(const Monsster& s1 , const Monsster& s2);