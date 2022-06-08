#include "LINGSHI.h"
#include <sstream>
#include <iostream>

using namespace std;
LINGSHI::LINGSHI(int count, LINGSHIGRADE grade)
{
	this->count = count;
	this->grade = grade;
}

string LINGSHI::str() const
{
	stringstream ret;
	cout << "灵石数量:" << count;
		switch (grade)
		{
		case LINGSHIGRADE::LINGSHIDI:
				ret << "初阶灵石";
				break;
		case LINGSHIGRADE::LINGSHIZHO:
			ret << "中介灵石";
			break;
		case LINGSHIGRADE::LINGSHIGAO:
			ret << "高阶灵石";
			break;
		default:
			ret << "未知灵石";
			break;
		}
	return ret.str();
}

LINGSHI LINGSHI::operator+(const LINGSHI& lingshi)
{
	int cou = NULL;
	if (lingshi.grade == LINGSHIGRADE::LINGSHIDI) {
		cou += lingshi.count;
	}
	else if (lingshi.grade==LINGSHIGRADE::LINGSHIZHO) {
		cou += lingshi.count * 10;
	}
	else if (lingshi.grade==LINGSHIGRADE::LINGSHIGAO) {
		cou += lingshi.count * 100;
	}

	//自己的石头
	if (this->grade == LINGSHIGRADE::LINGSHIDI) {
		cou += this->grade;
	}
	else if (this->grade == LINGSHIGRADE::LINGSHIZHO) {
		cou += this->grade * 10;
	}
	else if (this->grade == LINGSHIGRADE::LINGSHIGAO) {
		cou += this->grade * 100;
	}
	
	return LINGSHI(cou, LINGSHIGRADE::LINGSHIDI);
}

ostream& operator<<(ostream& os,LINGSHI& LINGSHI){
	os << LINGSHI.str();
	return os;
}
