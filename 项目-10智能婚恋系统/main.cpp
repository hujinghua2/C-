#include <iostream>
#include <windows.h>
#include <sstream>
#include <string>
#include <vector>
#include "Girl.h"
#include "Boy.h"
#include "Database.h"

using namespace std;
/*
输入用例：
25 杨过 15000
28 郭靖 8000
35 段誉 50000
0
18 小龙女 95
25 如花  79
26 秋香  90
26 李莫愁 100
0
*/
int main(void) {
	Database data;
	Boy boy;
	Girl girl;

	data.init(); //载入文件数据
	//单个匹配男
	//Boy::addittio(boy); 
	//data.addboy(boy);

	//单个匹配女
	//Girl::addittio(girl);
	//data.addgirl(girl);
	data.print();	//打印数据信息
	data.autoPair();//自动匹配
	data.autoPairBest(); //自动匹配最佳伴侣

	system("system");
	return 0;
}
