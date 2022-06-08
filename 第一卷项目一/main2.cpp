#include <iostream>
#include <stdio.h>
#include <windows.h>
#include <iomanip>

using namespace std;

int main2(void) {
	double x = NULL;
	double y = NULL;
	double j = NULL;

	cout << "请输入圆的半径:";
	cin >> x;
	//面积
	y = 3.14 * x * x;
	//周长
	j = 3.14 * (x * 2);
	printf("圆的面积是:%.2f", y);
	cout << endl;
	cout << "圆的面积是:" << setiosflags(ios::fixed) << setprecision(2) << y;

	cout << endl;
	printf("圆的周长是:%.2f", j);
	cout << endl;
	cout << "圆的周长是:" << setiosflags(ios::fixed) << setprecision(2) << j;

	cout << endl;

	system("pause");
	return 0;
}