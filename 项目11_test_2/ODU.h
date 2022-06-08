#pragma once
#include <string>
#include <sstream>
class ODU {
public:
	ODU(float tsprow,int frequency,int bandwidth);

	float getTsprow();
	int getFrequency();
	int getBandwidth();

	bool setTsprow(float tsprow);
	bool setFrequency(int frequency);
	bool setBandwidth(int bandwidth);

	virtual std::string description();
protected:
	float tsprow;	//发射功率
	int frequency;	//发射频率
	int bandwidth;	//发射带宽

};

