#include <iostream>
#include <Windows.h>
#include <string>

using namespace std;

class Father {
public:
	 virtual void play() { cout << "KTV³ª¸è" << endl; }
};

class Son :public Father {
	 virtual void play() { cout << "´òÍõÕß" << endl; }
};

void test(Father** men, int i) {
	for (int q = 0; q < i; q++) {
		men[q]->play();
	}
}

int main1(void) {
	Father father;
	Son son, son1;
	Father* men[]{ &father,&son,&son1 };

	test(men, sizeof(men) / sizeof(men[0]));
	system("pause");
	return 0;
}