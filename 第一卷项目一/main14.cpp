#include <iostream>
#include <Windows.h>

using namespace std;
int main15(void) {
	//输入一个 10 进制的正整数，把它转换为 2 进制输出。
	int x = NULL;
	int y[32] = { 0 };
	int i = 0;

	cout << "请输入一个数:";
	cin >> x;

	if (x < 0) {
		cout << "请输入一个正整数,程序结束！！" << endl;
		system("pause");
		return 1;
	}
	while (x != 0) {
		y[i] = x % 2;
		x = x / 2;
		i++;
	}

	for (i--; i >= 0; i--) {
		cout << y[i];
	}

	system("pause");
	return 0;
}