#include <iostream>
#include <Windows.h>
#include "ODU.h"
#include "ODU330.h"

using namespace std;
int main(void) {
	ODU f1(1000, 500, 800);
	ODU330 t1(0.005,1000,500,800);
	cout<<f1.description()<<endl;
	cout<<t1.description()<<endl;

	cout << "\t\t" << "ÐÞ¸Äºó" << endl;

	f1.setTsprow(900);
	f1.setFrequency(400);
	f1.setBandwidth(700);
	t1.setThreshold(0.004);

	t1.setTsprow(900);
	t1.setFrequency(400);
	t1.setBandwidth(700);

	cout << f1.description() << endl;
	cout << t1.description() << endl;

	system("pause");
	return 0;
}