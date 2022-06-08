#include <iostream>
#include <Windows.h>

using namespace std;
int main9(void) {
	int line = NULL;

	cout << "ÇëÊäÈëÐÐÊý:";
	cin >> line;

	for (int i = 0; i < line; i++) {
		for (int j = 0; j < i + 1; j++) {
			cout << "*";
		}
		cout << endl;
	}

	system("pause");
	return 0;
}