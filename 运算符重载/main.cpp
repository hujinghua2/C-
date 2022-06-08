#include <iostream>
#include <Windows.h>
#include "Cow.h"
#include "Pig.h"
#include "Sheep.h"

using namespace std;

//ЕЈ+Ст
Pig operator+(Cow& cow, Sheep& sheep) {
	int tmp = (cow.again * 3) + (sheep.again * 2);
	return Pig(tmp);
}
//ЕЈ+ЕЈ
Pig operator+(Cow& cow1, Cow& cow2) {
	int tmp = (cow1.again+cow2.again)*3;
	return Pig(tmp);
}

int main(void) {
	Cow t1(100);
	Cow t2(200);
	Sheep f1(100);

	cout << "ЕЈ+ЕЈ" << endl;
	Pig s1(t1 + t2);
	cout << s1.description() << endl;

	cout << "ЕЈ+Ст" << endl;
	s1 = (t1 + f1);
	cout << s1.description() << endl;

	cout << "Ст+Ст" << endl;
	s1 = (f1 + f1);
	cout << s1.description() << endl;
	
	cout << "Ст+ЕЈ" << endl;
	s1 = (f1 + t2);
	cout << s1.description() << endl;

	system("pause");
	return 0;
}