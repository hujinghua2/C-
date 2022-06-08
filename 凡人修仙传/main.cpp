#include <iostream>
#include <Windows.h>
#include "LINGSHI.h"
#include "Monsster.h"

using namespace std;

void test() {
	LINGSHI stone(100, LINGSHIGRADE::LINGSHIGAO);
	//cout << stone.str() << endl;
	cout << stone << endl;
}

void test2() {
	Monsster sster(9,"òÔÁú");
	cout << sster<<endl;
	sster.getvalue();
}

int main(void) {

	test();
	test2();

	system("pause");
	return 0;
}