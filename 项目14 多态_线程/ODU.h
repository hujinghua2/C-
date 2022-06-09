#pragma once
#include <string>

#define ODU_TYPE_331_FLAG	"331"
#define	ODU_TYPE_335_FLAG	"335"

using namespace std;
enum class ODU_TYPE {
	ODU_TYPE_331,
	ODU_TYPE_335,
	ODU_TYPE_UNKNOWN
};

class ODU{
public:
	ODU();
	virtual int getTxFre(); //获取发射频率
	virtual bool setTxFre(int); //修改发射频率

	virtual int getRxFre(); //获取接收频率
	virtual bool steRxFre(int);//设置接收频率

	virtual int getTxpower(); //获取发射功率
	virtual bool setTxpower(int); //设置发射功率

	virtual float getRxL(); //获取接收电平

	virtual bool heartBeat(); //心跳包

	virtual string name(); //获取设备名称

	ODU_TYPE getODUType();
protected:
	int txFre; //发射频率
	int rxFre; //接收频率
	float txPower; //发射功率
	float rxL; //接收电平

	ODU_TYPE type;
};

