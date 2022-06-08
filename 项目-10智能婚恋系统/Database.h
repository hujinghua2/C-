#pragma once
#include "Boy.h"
#include "Girl.h"
#include "Human.h"

#define BOYS "boy.txt"
#define GIRLS "girl.txt"
class Database {
public:
	Database();
	//需求： 要使用文件来保存用户信息
	//	分析： 设计一个类， 来实现信息的保存功能
	//	Database  数据库
	//	功能：
	//	init() //初始化， 从文件中读取数据信息， 来初始化用户数据
	//	autoPair() //自动配对
	//	print()  // 打印该数据库中的所有用户信息
	//	数据：
	//	vector<Boy> boys;  //所有的单身男信息
	//	vector<Girl> girls; //所有单生女信息
	void init();
	void autoPair();
	void print();
	void addboy(Boy &boys); //单个匹配男
	void addgirl(Girl &girls);//单个匹配女
	void autoPairBest();// 自动匹配最佳伴侣

private:
	//所有的单身男信息
	vector<Boy> boys;

	//所有单生女信息
	vector<Girl> girls;

	// 用文件中的信息来初始化boys
	void initBoysFromFile();

	// 用文件中的信息来初始化girls
	void initGirlFromFile();

	// 保存boys的信息到文件中
	void saveBoys();
	// 保存girls的信息到文件中
	void saveGirls();
};
