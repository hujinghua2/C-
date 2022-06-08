#include <iostream>
#include <Windows.h>
#include <fstream>

using namespace std;
//输入任意多个整数, 把这些数据保存到文件data.txt中.
//如果在输入的过程中, 输入错误, 则提示用户重新输入.
//指导用户输入结束(按ctrl + z)
//[每行最多保存10个整数]
int main(void) {
	ofstream file;
	file.open("data.txt", ios::trunc);
	if (!file.is_open()) {
		cout << "文件打开失败!";
		file.close();
		return 1;
	}

	cout << "按[ctrl+z]结束输入" << endl;
	//cout << "输入0结束输入" << endl;
	int n = 0;
	while (true) {
		int integer = NULL;
		cout << "请输入任意多个整数:";
		cin >> integer;

		if (cin.eof()) {
			break;
		}

		while (cin.fail()) {
			cin.clear(); //清除错误标志
			//cin.sync();
			//cin.ignore(std::numeric_limits<streamsize>::max(), '\n');
			cin.ignore((std::numeric_limits<streamsize>::max)(), '\n');
			cout << "输入错误,请重新输入:";
			cin >> integer;
		}
		

		file << integer << "\t";
		if (++n % 10 == 0) {
			file << endl;
		}


	}

	file.close();
	system("pause");
	return 0;
}
