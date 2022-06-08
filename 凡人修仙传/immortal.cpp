#include <iostream>
#include "immortal.h"
#include "Lingshi.h"
#include "Monsster.h"

immortal::immortal(const string& name, const string& menpai, GRADE grade)
{
	this->name = name;
	this->menpai = menpai;
	this->grade = grade;
	this->alive = true;
}

void immortal::mining()
{
	lingshi.push_back(LINGSHI(100, LINGSHIGRADE::LINGSHIDI));
}

bool immortal::trade()
{
	if (!alive) {
		return false;
	}
	LINGSHI stone;
	for (int i = 0; i < monsster.size(); i++) {
		stone = stone + monsster[i].getvalue();
	}
	lingshi.push_back(stone);
	monsster.erase(monsster.begin(),monsster.end());

	return true;
}

bool immortal::trade(const Monsster& monsster) {
	if (!alive) {
		return false;
	}
	if (hadMonster(monsster)) {
		cout << name << "没有" << monsster << endl;
		return false;
	}

}

bool immortal::hadMonster(const Monsster& monster)
{
	for (int i = 0; i < monsster.size(); i++) {
		if (monster == monsster[i]) {
			return true;
		}
		else {
			return false;
		}
	}
}

ostream& operator<<(ostream& os, const immortal& immortal)
{
	os << "[修仙者大人]" << endl
		<< "名字：" << immortal.name << endl
		<< "状态：" << (immortal.alive ? "在修" : "已亡") << endl
		<< "门派：" << immortal.menpai << endl
		<< "级别：" << immortal.grade << endl;

	LINGSHI stone;
	for (int i = 0; i < immortal.lingshi.size(); i++)
	{
		stone = stone + immortal.lingshi[i];
	}
	os << "灵石[初阶灵石]：" << stone << endl;

	os << "妖兽：";
	if (immortal.monsster.size() == 0) os << "无" << endl;
	else
	{
		for (int i = 0; i < immortal.monsster.size(); i++)
		{
			os << immortal.monsster[i] << " ";
		}
	}

	return os;
}
