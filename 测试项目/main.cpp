#include <fstream>
#include <iostream>
#include <string>
#include <sstream>
#include "computer.h"
#include "serve_computer.h"

using namespace std;

void modification_cpu(computer *s) {
	s->processor = "i9";
}


int main(void) {
	computer admin;
	serve_computer f1;


	cout << admin.description() << endl;
	modification_cpu(&admin);

	cout << admin.description() << endl;
	f1.modification_cpu(&admin);

	cout << admin.description() << endl;
	system("pause");
	return 0;
}