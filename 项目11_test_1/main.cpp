#include <iostream>
#include <Windows.h>
#include "Book.h"
#include "SellBool.h"

using namespace std;
int main(void) {
	SellBool f1(1,50,10.0);

	cout <<"当前折扣是:"<< f1.getDiscount() << endl;
	cout << "当前价格是:" << f1.getPric() << endl;
	f1.amendDiscount();
	cout << "折后价格是:" << f1.discount_pric() << endl;

	cout << f1.descirbe() << endl;
	system("pause");
	return 0;
}