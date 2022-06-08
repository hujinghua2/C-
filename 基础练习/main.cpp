#include "win.h"
#define q "$"

using namespace std;
int main1(void) {
	int x = NULL;
	int y = NULL;
	cout << "每列多少个？" << endl;
	cin >> x;
	cout << "有多少行？" << endl;
	cin >> y;

	for (int i = 1; i <= y; i++) {
		for (int w = 1; w <= x; w++) {
			cout << q;
		}
		cout << endl;
	}

	system("pause");
	return NULL;
}