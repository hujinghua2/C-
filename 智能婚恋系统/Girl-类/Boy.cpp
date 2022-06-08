#include <iostream>
#include <sstream>
#include "Boy.h"
#include "Girl.h"

#define SALARY_FACTOR  0.006

Boy::Boy() {
}

Boy::Boy(const Boy&other):Human(other.getAge(),other.getName()){
	salary = other.salary;
	//name = other.name;
	//age = other.age;
}

Boy::Boy(int age, string name, int salary):Human(age,name) {
	this->salary = salary;
}

Boy::~Boy(){
}
/*
int Boy::getAge() const {
	return age;
}

string Boy::getName() const {
	return name;
}
*/
int Boy::getSalary()  const {
	return salary;
}

bool Boy::satisfied(const Girl &s) const {
	if (s.getYanZhi() >= salary * SALARY_FACTOR) {
		return true;
	}
	else {
		return false;
	}
}

string Boy::description()const{
	stringstream ret;
	//ret << getName() << "-男-薪资(" << salary << ")-年龄(" << getAge() << ")";
	ret<<"性别：男\t\t\t姓名："<<getName()<<"\t\t\t薪资："<<getSalary()<<"\t\t\t年龄:"<<getAge();
	return ret.str();
}

void Boy::inputBoys(vector<Boy> &boys) {
	int age;
	string name;
	int salary;
	int n = 1;
	while (1) {
		cout << "请输入第" << n << "位小哥哥的年龄【输入0结束】：";
		cin >> age;
		/*
		if(cin.fail()){
			cout<<"输入有误！！"<<endl;
		}
		*/
		if (age == 0) {
			break;
		}

		cout << "请输入第" << n << "位小哥哥的姓名：";
		cin >> name;

		cout << "请输入第" << n << "位小哥哥的薪资：";
		cin >> salary;

		n++;
		boys.push_back(Boy(age, name, salary));
	}
}