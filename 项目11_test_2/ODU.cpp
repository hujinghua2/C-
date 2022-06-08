#pragma once
#include "ODU.h"

ODU::ODU(float tsprow, int frequency, int bandwidth){
	this->tsprow = tsprow;
	this->frequency = frequency;
	this->bandwidth = bandwidth;
}

float ODU::getTsprow()
{
	return tsprow;
}

int ODU::getFrequency()
{
	return frequency;
}

int ODU::getBandwidth()
{
	return bandwidth;
}

bool ODU::setTsprow(float tsprow)
{
	this->tsprow = tsprow;
	return true;
}

bool ODU::setFrequency(int frequency)
{
	this->frequency = frequency;
	return true;
}

bool ODU::setBandwidth(int bandwidth)
{
	this->bandwidth = bandwidth;
	return true;
}

std::string ODU::description()
{
	std::stringstream ret;

	ret << "发射功率:" << tsprow << "\t" << "发射频率:" << frequency << "\t"
		<< "带宽:" << bandwidth;

	return ret.str();
}

