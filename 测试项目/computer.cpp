#include <sstream>
#include "computer.h"

computer::computer(){

}

std::string computer::description()
{
	std::stringstream ret;
	ret << "CPU:" << processor;
	return ret.str();
}
