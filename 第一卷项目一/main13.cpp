#include <iostream>
#include <Windows.h>

using namespace std;
int main14(void) {
	//输出指定项的斐波那契数列. 1, 1, 2, 3, 5, 8, 13, 21
	int n = NULL;
	int number = NULL;
	int a = 1;
	int b = 1;

	cout << "请输入斐波那契数的个数:";
	cin >> n;
	if (n <= 0) {
		cout << "输入必须大于0！！！" << endl;
		system("pause");
		return 1;
	}
	else if (n == 1) {
		cout << "1" << endl;
		system("pause");
		return 1;
	}
	else if (n == 2) {
		cout << "1  1" << endl;
		system("pause");
		return 1;
	}
	//1 1 2 3 5 8 13 21
	cout << "1 1 ";
	for (int i = 3; i <= n; i++) {
		number = a + b;
		a = b;
		b = number;
		cout << number << " ";
	}


	system("pause");
	return 0;
}