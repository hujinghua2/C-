#include <iostream>
#include <Windows.h>

using namespace std;
int main10(void) {
	int line = NULL;

	cout << "ÇëÊäÈë¸ß¶È:";
	cin >> line;
	for (int i = 0; i < line; i++) {
		for (int j = 0; j < line - i; j++) {
			cout << "*";
		}
		cout << endl;
	}


	system("pause");
	return 0;
}