#include <sstream>
#include <Windows.h>
#include <iomanip>
#include "Girl.h"
#include "Boy.h"


Boy::Boy() {
	name = { "未知" };
	age = { NULL };
	salary = { NULL };
}

Boy::Boy(string name, int age, int salary) :Human(name, age) {
	this->salary = salary;
}

bool Boy::operator>(const Boy& boys)
{
	return salary > boys.salary;
}

string Boy::description() const {
	stringstream ret;
	//"性别:男 姓名:%s 年龄:%d 薪资:%d"
	ret << "性别:男" << "\t" << "姓名:" << setw(3) << setiosflags(ios::left) << name << "\t" << "年龄:" << setw(3) << setiosflags(ios::left) << age << "\t" << "薪资:" << setw(3) << setiosflags(ios::left) << salary;

	return ret.str();
}


int Boy::getSalary() const {
	return salary;
}

bool Boy::satisfied(const Girl& s)const {
	int a = 0;
	if (salary * SALARY_FATCOR > 100) {
		a += 100;
	}
	else {
		a += salary * SALARY_FATCOR;
	}


	if (s.getYanzhi() >= a) {
		return true;
	}
	else {
		return false;
	}
}

ostream& Boy::operator<<(ostream& os)
{
	os<<"性别:男" << "\t" << "姓名:" << setw(3) << setiosflags(ios::left) << name << "\t" << "年龄:" << setw(3) << setiosflags(ios::left) << age << "\t" << "薪资:" << setw(3) << setiosflags(ios::left) << salary;
	return os;
}

void Boy::inputboys(vector<Boy>& boys) {
	string name;
	int age;
	int salary;
	int n = 1;

	while (true) {
		cout << "请输入第:" << n << "位小" << " " << "哥哥的年龄[输入0结束]:";
		cin >> age;
		if (age == 0) {
			//cout << "输完完毕"<<endl;
			//system("pause");
			break;
		}

		cout << "请输入第:" << n << "位小" << " " << "哥哥的姓名:";
		cin >> name;
		cout << "请输入第:" << n << "位小" << " " << "哥哥的薪资:";
		cin >> salary;

		boys.push_back(Boy(name, age, salary));
		n++;

	}

}

void Boy::addittio(Boy& boys){
	string name;
	int age;
	int salary;
	cout << "请输入小哥哥的年龄:";
	cin >> age;

	cout << "请输入小哥哥的姓名:";
	cin >> name;

	cout << "请输入哥哥的薪资:";
	cin >> salary;

	boys = Boy(name,age,salary);
}

Boy::~Boy() {

}