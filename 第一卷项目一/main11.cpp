#include <iostream>
#include <Windows.h>
#include <iomanip>

using namespace std;
int main12(void) {
	//打印乘法口诀表
	int line = 9;
	for (int i = 0; i <= line; i++) {
		for (int j = 0; j < i; j++) {
			cout << j + 1 << "*" << i << "=";
			if (j == 1) {
				cout << setw(1) << left << i * (j + 1) << " ";
			}
			else {
				cout << setw(2) << left << i * (j + 1) << " ";
			}

		}
		cout << endl;
	}

	system("pause");
	return 0;
}