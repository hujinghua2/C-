#include <iostream>
#include <Windows.h>
#include <fstream>

using namespace std;
//输入任意多个整数, 把这些数据保存到文件data.txt中.
//如果在输入的过程中, 输入错误, 则提示用户重新输入.
//指导用户输入结束(按ctrl + z)
//[每行最多保存10个整数]
//读取文件打印出最大值和最小值, 以及平均值.
// 
//写入数据
void writefile() {
	ofstream file;
	file.open("data.txt", ios::trunc);
	if (!file.is_open()) {
		cout << "文件打开失败!";
		file.close();
		exit(1);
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
}

void readfile() {
	ifstream file;
	int num = NULL;
	int max = NULL;
	int least = NULL;
	float mean = NULL;
	int n = 2;
	file.open("data.txt");
	if (!file.is_open()) {
		cout << "文件打开失败!" << endl;
		file.close();
		exit(1);
	}
	file >> least;
	file >> max;
	mean += max;
	mean += least;
	while (true) {
		file >> num;
		if (file.eof()) {
			break;
		}
		mean += num; //平均值
		if (max < least) {
			max = least;
		}
		else if (max < num) {
			max = num;
		}
			if (max < least) {
				least = max;
			}
			else if (num < least) {
				least = num;
			}

			//mean =mean+ max + num;
			n++;
	}
		cout << "最大值是:" << max << endl;
		cout << "最小值是:" << least << endl;
		cout << "平均值是:" << mean / n << endl;
		cout << "数据有:" << n << "个" << endl;
}

void readfile1() {
	ifstream file;
	int num = NULL;
	int max = NULL;
	int least = NULL;
	float mean = NULL;
	int n = NULL;
	file.open("data.txt");
	if (!file.is_open()) {
		cout << "文件打开失败!" << endl;
		file.close();
		exit(1);
	}
	file >> num;
	max=num;
	least = num;
	mean += num;
	n++;
	while (true) {
		file >> num;
		if (file.eof()) {
			break;
		}
		mean += num; //平均值
		if (num > max) {
			max = num;
		}
		else if (num < least) {
			least = num;
		}

		n++;
	}
	cout << "最大值是:" << max << endl;
	cout << "最小值是:" << least << endl;
	cout << "平均值是:" << mean / n << endl;
	cout << "数据有:" << n << "个" << endl;
}
int main(void) {
	writefile();
	readfile1();
	readfile();
	system("pause");
	return 0;
}
