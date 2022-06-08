#include <iostream>
#include <Windows.h>
#include <string>

using namespace std;
int main7(void) {
	//让用户输入一个数字（0 - 9)
	//然后输出对应的大写汉字。 
	//注：零 壹 贰 叁 肆 伍 陆 柒 捌 玖

	int x;
	cout << "请输入对应的数:";
	cin >> x;

	switch (x)
	{
	case 0:
		cout << "零" << endl;
		break;
	case 1:
		cout << "壹" << endl;
		break;
	case 2:
		cout << "贰" << endl;
		break;
	case 3:
		cout << "叁" << endl;
		break;
	case 4:
		cout << "肆" << endl;
		break;
	case 5:
		cout << "伍" << endl;
		break;
	case 6:
		cout << "陆" << endl;
		break;
	case 7:
		cout << "柒" << endl;
		break;
	case 8:
		cout << "捌" << endl;
		break;
	case 9:
		cout << "玖" << endl;
		break;
	default:
		break;
	}


	system("pause");
	return 0;
}