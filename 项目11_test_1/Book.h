#pragma once
#include <string>
#include <sstream>
class Book{
public:
	Book();
	Book(unsigned int numbre,int age);
	Book(unsigned int numbre);

	int getPric() const;
	unsigned int getNumbre() const;
	std::string descirbe() const;
protected:
	int pric;
	unsigned int numbre;
};

