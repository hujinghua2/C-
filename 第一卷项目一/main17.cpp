#include <iostream>
#include <Windows.h>
#include <string>


using namespace std;
int main18(void) {
	//输入一个字符串，然后把这个字符串逆转输出

	string str;
	int i = NULL;
	char tmp ;
	int x = NULL;
	
	cout << "请输入一个字符串:";
	cin >> str;
	//第一种方式
	/*
	for (int i = str.length() - 1; i >= 0; i--) {
		cout << str[i];
	}
	cout << endl;
	*/

	//第二种方式

	i = str.length() - 1; 
	while (i>=x) {
		tmp = str[x];
		str[x] = str[i];
		str[i] = tmp;

		i--;
		x++;
	}
	cout << str << endl;

	system("pause");
	return 0;
}