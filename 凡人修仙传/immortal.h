#pragma once
#include <string>
#include <vector>
#include <ostream>

using namespace std;
//练气期， 筑基期, 结丹期，元婴期， 
//化神期，炼虚期，合体期，大成期，渡劫期）
enum class GRADE {
	LIAN_QI,
	ZHU_JI,
	JIE_DAM,
	YUAN_YIN,
	HUA_SHENG,
	LIAN_XU,
	HE_TI,
	DA_CHENG,
	DU_JIE
};

class LINGSHI;
class Monsster;
class immortal {
public:
	immortal(const string& name = "未知", const string& menpai = "未知",
		GRADE grade = GRADE::LIAN_QI);
	//挖矿
	void mining();
	//售卖妖兽
	bool trade();
	//售卖指定妖兽
	bool trade(const Monsster& monsster);
	//购买其他修仙者的指定妖兽
	bool trade(immortal& other, const Monsster& mosstre);
	//用自己指定的妖兽去换别的修仙者指定的妖兽
	bool trade(const Monsster& monsster, immortal& immortal,
		const Monsster& Monsster1);
	//把自己的妖兽卖给其他的修仙者换取灵石
	bool trade(const Monsster& monsster, immortal& immortal);
	//捕获妖兽
	bool fight(const Monsster& monsster);
	//获取战斗力
	int getprower()const;

	friend ostream& operator<<(ostream& os, const immortal& immortal);
private:
	string name;
	GRADE grade;				//修真者等级
	string menpai;				//门派
	vector<Monsster> monsster;	//灵兽资产
	vector<LINGSHI> lingshi;	//灵石资产
	bool alive;					//判断是否生死

	// 判断是否有指定的妖兽
	bool hadMonster(const Monsster& monster);
	// 移除指定妖兽
	bool removeMonster(const Monsster& monster);
};

ostream& operator<<(ostream& os, const immortal& immortal);

