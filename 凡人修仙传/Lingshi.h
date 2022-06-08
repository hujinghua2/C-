#pragma once
#include <string>
#include <ostream>

using namespace std;
enum  LINGSHIGRADE{
	LINGSHIDI,
	LINGSHIZHO,
	LINGSHIGAO,
	LINGSHIAMOUNT
};

class LINGSHI{
public:
	LINGSHI(int count=0,LINGSHIGRADE grade=LINGSHIGRADE::LINGSHIDI);
	
	string str() const;

	LINGSHI operator+(const LINGSHI& lingshi);
	friend ostream& operator<<(ostream& os, LINGSHI& LINGSHI);
private:
	int count;		//灵石数量
	LINGSHIGRADE grade; //灵石等级
};

ostream& operator<<(ostream& os ,LINGSHI& LINGSHI);

