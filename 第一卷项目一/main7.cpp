#include <iostream>
#include <Windows.h>
#include <string>

using namespace std;
int main100(void) {
	/*
	让用户输入年份和月份，然后输出这个月有多少天
	说明：
	闰年的 2 月份有 29 天
	普通闰年: 能被 4 整除但不能被 100 整除的年份为
	世纪闰年: 能被 400 整除
	*/
	int year = NULL;
	int month = NULL;
	int fate = NULL;
	bool type = false;
	float x = NULL;

	cout << "请输入年份:";
	cin >> year;
	cout << "请输入月份:";
	cin >> month;

	x = year % 100;
	if (year % 400 == 0) {
		type = true;
	}
	else if (year % 4 && year %100 == 0) {
		type = true;
	}

	switch (month) {
	case 1:
	case 3:
	case 5:
	case 7:
	case 8:
	case 10:
	case 12:
		fate = 31;
		break;
	case 2:
		fate = type ? 29 : 28;
		break;
	case 4:
	case 6:
	case 9:
	case 11:
		fate = 30;
		break;
	default:
		cout << "输入错误,程序关闭!!" << endl;
		system("pause");
		exit(1);
	}

	cout << year << "年" << month << "月一共有:" << fate << "天" << endl;
	system("pause");
	return 0;
}