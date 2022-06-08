#include <fstream>
#include <sstream>
#include <Windows.h>
#include "Database.h"


using namespace std;
Database::Database() {
	
}

void Database::init() {
	initBoysFromFile();
	initGirlFromFile();
}

void Database::autoPair(){
	//cout << "五秒后刷屏" << endl;
	//Sleep(5000);
	cout << endl;
	cout << "按任意键开始匹配对象" << endl;
	system("pause");
	system("cls");
	string line(60, '-');
	cout << "自动匹配结果:" << endl;
	cout << line << endl;
	for (int i = 0; i < boys.size(); i++) {
		for (int j = 0; j < girls.size(); j++) {
			if (boys[i].satisfied(girls[j]) && girls[j].satisfied(boys[i])) {
				cout << boys[i].description()<<endl;
				cout<<girls[j].description()<<endl;
				cout << line << endl;
			}
		}
	}
	
	cout << endl;

	cout << line << endl;
	for (int i = 0; i < girls.size(); i++) {
		for (int j = 0; j < boys.size(); j++) {
			if (girls[i].satisfied(boys[j]) && boys[j].satisfied(girls[i])) {
				cout << girls[i].description() << endl;
				cout << boys[j].description() << endl;
				cout << line << endl;
			}
		}
	}
}

void Database::print()
{
	cout << "男嘉宾信息:" << endl;
	for (int i = 0; i < boys.size();i++) {
		cout << boys[i].description() << endl;
	}

	cout << "女嘉宾信息:" << endl;
	for (int i = 0; i < girls.size();i++) {
		cout << girls[i].description() << endl;
	}	
}

void Database::addboy(Boy& boys){
	string line(60, '-');
	cout << "自动匹配结果:" << endl;
	cout << line << endl;
		for (int j = 0; j < girls.size(); j++) {
			if (boys.satisfied(girls[j]) && girls[j].satisfied(boys)) {
				cout << boys.description() << endl;
				cout << girls[j].description() << endl;
				cout << line << endl;
			}
		}
}

void Database::addgirl(Girl& girls){
	string line(60, '-');
	cout << "自动匹配结果:" << endl;
	cout << line << endl;
	for (int j = 0; j <boys.size(); j++) {
		if (girls.satisfied(boys[j]) && boys[j].satisfied(girls)) {
			cout << girls.description() << endl;
			cout << boys[j].description() << endl;
			cout << line << endl;
		}
	}
}

void Database::autoPairBest(){
	cout << "自动匹配最佳伴侣:" << endl;
	string line(60, '-');
	cout << line << endl;
	for (int i = 0; i < boys.size(); i++) {
		Girl* girl = NULL;
		for (int j = 0; j < girls.size(); j++) {
			if (boys[i].satisfied(girls[j]) && girls[j].satisfied(boys[i])) {
				if (!girl) {
					girl = &girls[j];
				}else if(girls[j]>*girl){
					girl = &girls[j];
				}
			}
		}
		if (girl) {
			boys[i] << cout << endl;
			*girl << cout << endl;
			cout << line << endl << endl;;
		}
	}

	cout << endl;

	cout << line << endl;
	for (int i = 0; i < girls.size(); i++) {
		Boy* boy = NULL;
		for (int j = 0; j < boys.size(); j++) {
			if (girls[i].satisfied(boys[j]) && boys[j].satisfied(girls[i])) {
				if (!boy) {
					boy = &boys[j];
				}
				else if (boys[j] > *boy) {
					boy = &boys[j];
				}
			}
		}
		if (boy) {
			girls[i] << cout << endl;;
			*boy << cout<<endl;
			cout << line << endl;
		}
	}
}

void Database::initBoysFromFile() {
	ifstream file;
	file.open(BOYS);
	if (!file.is_open()) {
		cout << "请输入男嘉宾信息" << endl;
		Boy::inputboys(this->boys);
		saveBoys();
		file.close();
		return;
	}
	
	while (true){
		string line;
		//string name1;
		char name[64];
		int age;
		int salary;

		getline(file,line);
		if (file.eof()) {
			break;
		}
		int ret=sscanf_s(line.c_str(),"性别:男 姓名:%s 年龄:%d 薪资:%d",name,sizeof(name),&age,&salary);
		if (ret <= 0) {
			cout << "男嘉宾数据库信息匹配失败!" << endl;
			exit(1);
		}
		//猜测:存入boy中的值,去调用boy的构造函数,然后存入boy中的值
		boys.push_back(Boy(name,age,salary));
	}
	file.close();
}

void Database::initGirlFromFile() {
	ifstream file;
	file.open(GIRLS);
	if (!file.is_open()) {
		cout << "请输入女嘉宾信息" << endl;
		Girl::inputgirl(this->girls);
		saveGirls();
		file.close();
		return;
	}
	while (true) {
		string line;
		//string name1;
		char name[64];
		int age;
		int yanzhi;

		getline(file, line);
		if (file.eof()) {
			break;
		}
		int ret = sscanf_s(line.c_str(), "性别:女 姓名:%s 年龄:%d 颜值:%d",name,sizeof(name), &age, &yanzhi);
		if (ret <= 0) {
			cout << "女嘉宾数据库信息匹配失败!" << endl;
			exit(1);
		}
		girls.push_back(Girl(name, age, yanzhi));
	}
	file.close();
}

void Database::saveBoys(){
	ofstream file;
	file.open(BOYS);
	if (!file.is_open()) {
		cout << BOYS << "打开失败!" << endl;
		exit(1);
		file.close();
	}
	for (int i = 0; i < boys.size(); i++) {
		file<<boys[i].description()<<endl;
	}
	file.close();
}

void Database::saveGirls(){
	ofstream file;
	file.open(GIRLS);
	if (!file.is_open()) {
		cout << GIRLS << "打开失败!" << endl;
		exit(1);
		file.close();
	}
	for (int i = 0; i < girls.size(); i++) {
		file<<girls[i].description() << endl;
	}
	file.close();
}
