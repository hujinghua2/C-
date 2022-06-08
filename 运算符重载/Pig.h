#pragma once
#include <string>
class Pig
{
public:
	Pig(int again=0);

	std::string description();
private:
	int again;
};

