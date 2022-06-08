#include <iostream>
#include <windows.h>
#include <stdio.h>

using namespace std;
int main5(void) {
	char x;

	cout << "请输入任意字母:";
	cin >> x;

	if (x >= 'a' && x <= 'z') {
		x=(x - 'a') + 'A';
		cout << x << endl;
	}
	else if (x >= 'A' && x < 'Z') {
		x=(x -'A')+'a';
		cout << x << endl;
	}
	else {
		cout << "输入错误，程序结束！" << endl;
		system("pause");
		exit(1);
	}

	system("pause");
	return 0;
}