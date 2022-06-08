#include "Monsster.h"
#include "LINGSHI.h"

Monsster::Monsster(int grade, const string& kind)
{
	this->grade = grade;
	this->kind = kind;
}

LINGSHI Monsster::getvalue(){
	int stonecount[] = { 100,200,500,1000,2000,5000,10000,20000,100000 };
	int count = stonecount[grade - 1];
	return LINGSHI(count,LINGSHIGRADE::LINGSHIDI);
}

ostream& operator<<(ostream& os, Monsster& monsster)
{
	os << monsster.grade << "¼¶" << monsster.kind << "ÑýÊÞ";
	return os;
}

bool operator==(const Monsster& s1, const Monsster& s2)
{
	if (s1.kind==s1.kind && s1.grade==s2.grade) {
		return true;
	}
	else {
		false;
	}
}
