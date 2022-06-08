#include "Pig.h"
#include <sstream>
Pig::Pig(int again)
{
	this->again = again;
}

std::string Pig::description()
{
	std::stringstream ret;
	ret << "ÖíÈâ:" << again << "½ï";
	return ret.str();
}
