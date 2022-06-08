#pragma once
#include <string>
#include <sstream>
#include "Book.h"
class SellBool:public Book{
public:
	SellBool();
	SellBool(int numbre,int pric,float discount);

	float getDiscount() const;		//查看当前折扣
	void  amendDiscount();			//修改折扣
	float  getPric();				//当前价格
	int discount_pric();			//折后价格

	std::string descirbe();
private:
	float discount; //折扣 
	int pric;
};

