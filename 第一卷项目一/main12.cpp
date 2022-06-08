#include <iostream>
#include <Windows.h>

using namespace std;
int main13(void) {
	/*
	输出所有水仙花数
	水仙花数: 3 位数字, 各位的立方之和,等于这个数本身.
	说明: 严格的说只有 3 位的整数, 才可能是水仙花数
	*/
	int a, b, c;
	cout << "水仙花数有:";
	for (int i = 100; i < 999; i++) {
		//976
		a = i % 10;
		b = i / 10 % 10;
		c = i / 100;
		if (a * a * a + b * b * b + c * c * c == i) {
			cout << i<<"  ";
		}
	}
	

	system("pause");
	return 0;
}