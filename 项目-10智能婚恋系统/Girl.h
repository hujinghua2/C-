#pragma once
#include <string>
#include <vector>
#include <ostream>
#include "Human.h"

#define YANZHI_YANZHI 100

using namespace std;

class Boy;
class Girl :public Human {
public:
	Girl();
	Girl(string name, int age, int yanzhi);
	~Girl();


	bool operator>(const Girl& girls);
	ostream& operator<<(ostream& os);

	string description() const;
	int getYanzhi() const;

	bool satisfied(const Boy& s)const;

	static void inputgirl(vector<Girl>& girls);
	static void addittio(Girl& girls);

private:
	int yanzhi;
};