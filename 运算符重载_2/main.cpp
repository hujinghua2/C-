#include <iostream>
#include <Windows.h>
#include <string>
#include "boy.h"
#include "man.h"

using namespace std;
int main(void) {
	/*
		调用=赋值构造函数
	boy f1("胡景华",19,50000,80);
	boy f2;
	boy f3;
	f3 = f2 = f1;
	cout << f1.description() << endl;
	cout << f2.description() << endl;
	cout << f3.description() << endl;
	*/
	/*		调用>运算符重载
	boy s1("胡景华", 19, 60000, 75);
	boy s2("胡景华", 18, 50000, 80);

	if (s1 > s2) {
		cout << s1.description() << "更好" << endl;
	}
	else {
		cout << s2.description() << "更好" << endl;
	}
	*/
	/*		调用<运算符重载
	boy s1("胡景华", 19, 60000, 75);
	boy s2("胡景华", 18, 50000, 80);

	if (s1 < s2) {
		cout << s2.description() << "更好" << endl;
	}
	else {
		cout << s1.description() << "更好" << endl;
	}
	*/
	/*		调用==运算符重载
	boy s1("胡景华", 19, 60000, 80);
	boy s2("胡景华", 19, 60000, 80);

	if (s1 == s2) {
		cout << s1.description() << "和" << s2.description() << "一样好" << endl;
	}
	else if(s1>s2){
		cout << s1.description() << "更好" << endl;
	}
	else if (s1 < s2) {
		cout << s2.description() << "更好" << endl;
	}
	*/
	/*		使用[]下标运算符重载
	boy t1("胡景华", 19, 60000, 80);
	//使用[]下标字符串进+宏定义行对比访问
	cout << "年纪" << t1[GET_AGE] << "薪资:" << t1[GET_SALARY] << "潜力:" << t1[GET_POTENTIAL] << endl;
	//使用[]下标+枚举进行对比访问
	cout << "年纪" << t1[getage] << "薪资:" << t1[getsalary] << "潜力:" << t1[getpotential] << endl;
	*/
	/*
		//使用<< >>重载运算符
	boy s1("胡景华", 19, 60000, 75);
	boy s2("胡景华", 18, 50000, 80);

	//使用类成员函数作为<< >>重载运算符的调用方法

		<<重载运算符的使用方法
		s1<<cout;
		s2<<cout;
		>>重载运算符的使用方法
		s1<<cin;
		s2<<cin;
	
	cout << s1 << endl;
	cout << s2 << endl;

	cin >> s1;
	cin >> s2;

	cout << s1 << endl;
	cout << s2 << endl;
	*/ 
	//	重载类型运算符 普通类型 => 类类型
	boy boys1 = 100000;
	boy boys = "喜羊羊";

	cout << boys1 << endl;
	cout << boys << endl;

	//重载类型运算符 类类型 => 普通类型
	int salary = boys1;
	char* name = boys;

	cout << name << endl;
	cout << salary << endl;

	//重载类型运算符 类类型 => 类类型
	boy boy1("胡景华",19,100000,90);
	man man1 = boy1;

	cout << boy1 << endl;
	cout << man1 << endl;

	system("pause");
	return 0;
}