#include <iostream>
#include <Windows.h>
#include <string>
#include <thread>
#include "ODU.h"
#include "ODU335.h"

using namespace std;

ODU* odu = NULL;

void test(ODU* odu) {
	odu->setTxFre(35588);
	cout << odu->getTxFre() << endl;
	odu->heartBeat();
}

void oduMonitorHandler() {
	while (true){
		if (odu->heartBeat() == false) {
			//ÇÐ»»ODU
			ODU_TYPE type = odu->getODUType();
			switch (type)
			{
			case ODU_TYPE::ODU_TYPE_331:
				delete odu;
				odu = new ODU335;
				break;
			case ODU_TYPE::ODU_TYPE_335:
				delete odu;
				odu = new ODU;
				break;
			default:
				odu = NULL;
				break;
				return;
			}
		}
		Sleep(3000);
	}
}
int main(void) {
	odu = new ODU();
	
	//test(odu);
	thread oduMonitor(oduMonitorHandler);

	oduMonitor.join();
	system("pause");
	return 0;
}