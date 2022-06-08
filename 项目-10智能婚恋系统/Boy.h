#pragma once
#include <string>
#include <vector>
#include <iostream>
#include <ostream>
#include "Human.h"


#define SALARY_FATCOR 0.006

using namespace std;
class Girl;

class Boy :public Human {
public:
	Boy();
	Boy(string name, int age, int salary);
	~Boy();

	bool operator>(const Boy& girls);
	ostream& operator<<(ostream& os);

	string description() const;
	int getSalary() const;

	bool satisfied(const Girl& s) const;
	

	static void inputboys(vector<Boy>& boys);
	static void addittio(Boy &boys);

private:
	int salary;
};
