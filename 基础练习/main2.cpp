#include "win.h"

using namespace std;

int main2(void) {
	int x = NULL;
	cout << "ÇëÊäÈë¸ß¶È:";
	cin >> x;

	for (int i = 1; i <= x; i++) {
		cout << endl;
		for (int q = -1; q < x - i; q++) {
			cout << " ";
		}
		for (int w = 1; w <= (i * 2) - 1; w++) {
			cout << "*";
		}

	}
	cout << endl;
	system("pause");
	return 0;
}