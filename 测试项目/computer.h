#pragma once
#include <string>
#include "serve_computer.h"
class computer{
public:
	computer();

	friend void modification_cpu(computer* s);
	friend void serve_computer::modification_cpu(computer* s);
	std::string description();

private:
	std::string processor="i7";
};

