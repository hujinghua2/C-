#include <iostream>
#include <windows.h>

using namespace std;
int main11(void) {
	//打印三角
	int line = NULL;

	cout << "请输行数:";
	cin >> line;
	for (int i = 0; i < line; i++) {
		//打印空格
		for (int j = 0; j < line - i; j++) {
			cout << " ";
		}
		//打印*
		for (int k = 0; k < i * 2 + 1; k++) {
			cout << "*";
		}
		cout << endl;
	}

	system("pause");
	return 0;
}