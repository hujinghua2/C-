#include <iostream>
#include <Windows.h>
#include <string>

using namespace std;
int main19(void) {
	//输入一个英文字符串(一句话)，统计输入的单词个数
	string str;
	int i = 0;
	int y = 0;
	int x = 0;
	// i  love you
	cout << "请输入字符串:";
	getline(cin, str);
	//fgets(str,sizeof(str),stdin);
	//gets_s(str, sizeof(str));

	while (str[i] == ' ')i++;			//跳过最前面的空格
	while (str[i]) {					//判断str是否结束
		while (str[i] && str[i] != ' ') {
			i++;
			x++;
		}
		//判断是否存在字符
		while (str[i] == ' ')i++;//判断空格
		y++;
	}
	cout << y<<endl;
	cout << x << endl;
	system("pause");
	return 0;
}