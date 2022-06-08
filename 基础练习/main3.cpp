#include "win.h"

using namespace std;
int main100(void) {
	int x;
	cout << "ÇëÊäÈë¸ß¶È:";
	cin >> x;

	for (int i = 1; i <= x; i++) {
		cout << endl;
		for (int j = 1; j <= i; j++) {
			cout << " ";
		}
		for (int k = 0; k < ((x - i) * 2) - 1; k++)
			cout << "*";
	}
	cout << endl;
	system("pause");
	return 0;
}