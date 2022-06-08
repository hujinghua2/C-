#include <iostream>
#include <Windows.h>

using namespace std;
class gil {
public:


};

int main(void) {
	int i = 1024;
	int* p = &i;
	int& xiaohu = i;

	/* 指针自身的地址是& p, 变量i的地址是& i,
		p是指针指向变量的地址，也就是i的地址
	   *p是指针指向变量里面的值
	*/
	cout << &p << " " << &i << " " << p << " "<<&xiaohu<< " " << *p << endl;

	system("pause");
	return 0;
}