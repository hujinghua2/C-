#pragma once
#include "ODU.h"

class ODU330 :public ODU{
public:
	ODU330(float threshold, float tsprow, int frequency, int bandwidth);
	float getThreshold(); 
	float geterror_rate();	//ÎóÂëÂÊ

	bool setThreshold(float threshold);
    std::string description();
protected:
	float threshold; //¾¯¸æ·§ÃÅ
};

