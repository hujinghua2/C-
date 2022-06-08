#include <iostream>
#include <Windows.h>
#include <string>
#include <stdio.h>

using namespace std;
int main6(void) {
	string x;
	char i[40] = {0};
	int line = NULL;
	int y=NULL;
	/*
	cout << "请输入任意行单词:" <<"按ctrl+z结束！" << endl;

	while (true) {
		if (!getline(cin, x)) {
			break;
		}
		line++;
		y += x.length();

	}
	cout << "输入了:" << line << "行" << "长度是:" << y << endl;
	*/
	printf("请输入任意行数单词,按ctrl+z结束输入！\n");
	while (true) {
		if (!fgets(i, 39, stdin)) {
			break;
		};

		line++;
		y += strlen(i);
	}
	printf("你输入了%d行 长度是:%d", line,y);
	
	system("pause");
	return 0;
}
