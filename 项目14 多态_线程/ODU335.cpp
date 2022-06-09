#include <iostream>
#include "ODU335.h"

using namespace std;
ODU335::ODU335(){

	type = ODU_TYPE::ODU_TYPE_335;
	cout << "调用了ODU335" << endl;
}

bool ODU335::heartBeat()
{
	cout << name() << "模拟串口协议读取数据：获取心跳包的反馈...【"
		<< ODU_TYPE_335_FLAG << "】";

	string io;
	cin >> io;

	bool ret = false;
	if (io == ODU_TYPE_335_FLAG) {
		type = ODU_TYPE::ODU_TYPE_335;
		ret = true;
	}
	return ret;
}
