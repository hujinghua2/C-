#include "Girl.h"
#include "Boy.h"
#include <sstream>
#include <iostream>
#include <iomanip>

#define YANZHI_FACTOR	100

Girl::Girl() {

}

Girl::Girl(int age, string name, int yanZhi):Human(age,name) {
	//this->age = age;
	//this->name = name;
	this->yanZhi = yanZhi;
}

Girl::~Girl(){
}
/*
int Girl::getAge() const {
	return age;
}

string Girl::getName() const {
	return name;
}
*/
int Girl::getYanZhi()  const {
	return yanZhi;
}

bool Girl::satisfied(const Boy &s) const {
	if (s.getSalary() >= yanZhi * YANZHI_FACTOR) {
		return true;
	}
	else {
		return false;
	}
}

string Girl::description() const {
	stringstream ret;
	//ret << getName() << "-女-颜值(" << yanZhi << ")-年龄(" << getAge() << ")";
	ret<<"性别：女\t\t\t姓名："<<getName()<<"\t\t\t颜值："<<setw(3)<<setiosflags(ios::left)<<getYanZhi()<<"\t\t\t年龄:"<<getAge();
	return ret.str();
}

void Girl::inputGirls(vector<Girl> &girls) {
	int age;
	string name;
	int yanZhi;
	int n = 1;

	while (1) {
		cout << "请输入第" << n << "位小姐姐的年龄【输入0结束】：";
		cin >> age;
		if (age == 0) {
			break;
		}

		cout << "请输入第" << n << "位小姐姐的姓名：";
		cin >> name;

		cout << "请输入第" << n << "位小姐姐的颜值：";
		cin >> yanZhi;

		n++;
		girls.push_back(Girl(age, name, yanZhi));
	}
}