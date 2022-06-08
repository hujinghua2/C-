#include "toy.h"

#include <iostream>
#include <sstream>

toy::toy() {
	name = { "春风250SR" };
	place = { "中国" };
	discount = 10;
	price = 21999;

}


 string toy:: getName()const{
	return name;
}

string toy::getPlace() const {
	return place;
}

float toy::getPrice() const {
	return price * (discount/10);
}

float toy::getDiscount(){
	cout << "请输入折扣:";
	cin >> discount;

	return discount;
}
string toy::describe() const {
	stringstream ret;
	ret << "价格:" << getPrice() <<"元" << "  --  " << "产地:" << getPlace() << "  --  " << "名称:" << getName();

	return ret.str();
}
/*
string toy::describe() {
	stringstream ret;
	ret << "价格:" << price <<"元" << "  --  " << "产地:" << place << "  --  " << "名称:" << name;

	return ret.str();
}*/