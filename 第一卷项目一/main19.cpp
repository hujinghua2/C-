#include <iostream>
#include <windows.h>
#include <string>

using namespace std;

int main20(void) {
	//字符串逆转将“Alice call Jack”转换为“Jack call Alice”，
	string str;
	string str1;
	int i = NULL;
	

	cout << "请输入一个字符串:";
	getline(cin, str);
	cout << endl;
	i = str.length();
	while (true) {
		int x = NULL;
		str1.clear();

		while (str[i] == ' ')i--;

		while (str[i] != ' ') {
			str1[x] = str[i];
			i--;
			x++;
			
		}
		
		for (int k = str1.length(); k >= 0;k--) {
			cout << str1[k];
		}
		cout << " ";
	}

	system("pause");
	return 0;
}