#include <iostream>
#include <Windows.h>
#include <string>

using namespace std;
int main16(void) {
	//输入一个 2 进制正数，把它转换为 10 进制输出。
	string str;
	int s = NULL;
	int p = 1;

	cout << "请输入一个二进制数:";
	cin >> str;


	for (int i = str.length()-1; i >= 0; i--) {
		int y = str[i] - '0'; //把字符类型转换成整数类型
		s += y * p;			 //乘以全值
		p *= 2;				//全值乘2
	}
	cout << "十进制等于:" << s << endl;
	system("pause");
	return 0;
}