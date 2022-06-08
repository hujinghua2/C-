#include <iostream>
#include "SellBool.h"

SellBool::SellBool() {
	discount = 0;
}

SellBool::SellBool(int numbre,int pric,float discount):Book(numbre) {
	this->discount = discount;
	this->pric = pric;
}

float SellBool::getDiscount() const{
	return discount;
}

void SellBool::amendDiscount() {
	std::cout << "请输入折扣:";
	std::cin >> discount;
	if (this->discount = discount) {
		std::cout << "修改成功,当前折扣是:" << discount << std::endl;
	}
}

float SellBool::getPric() {
	return pric*(discount/10);
}

int SellBool::discount_pric()
{
	return pric * (discount / 10);
}

std::string SellBool::descirbe()
{
	std::stringstream ret;
	ret << "当前折扣是:" << discount << "-当前价格是:" << getPric() << "折"
		<< "折后价格是:" << discount_pric();

	return ret.str();
}
