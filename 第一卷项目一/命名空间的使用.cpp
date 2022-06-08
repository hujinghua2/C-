#include <iostream>
#include <Windows.h>
#include <string>
#include <stdio.h>

using std::cout;
using std::cin;
using std::endl;
using std::string;

namespace chine {
	float population = 14.1;
	string capital = "北京";
}

namespace Japan {
	float population = 1.4;
	string capital = "东京";
}

//using namespace chine;
using chine::population;
using Japan::capital;
int main3(void) {
	cout << "中国的人口数是:" << population << endl;
	//cout << "中国的首都是:" << capital << endl;
	cout << "日本的首都是:" << capital << endl;





	system("pause");
	return 0;
}