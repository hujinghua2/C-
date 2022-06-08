#include <stdio.h>
#include <iostream>
#include <Windows.h>
#include <string>
#include <vector>  
#include "Boy.h"
#include "Girl.h"
#include "Database.h"

int main(void) {
	Database data;
	data.init();
	data.print();
	data.autoPair();




	system("pause");
	return 0;
}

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