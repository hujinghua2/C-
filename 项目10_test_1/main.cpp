#include <Windows.h>
#include <iostream>
#include "toy.h"

using namespace std;
int main(void) {
	toy cf;


	cout <<"Ô­¼Û:" << cf.describe() << endl;
	cf.getDiscount();
	cout <<"ÕÛºó:" << cf.describe() << endl;


	system("pause");
	return 0;
}