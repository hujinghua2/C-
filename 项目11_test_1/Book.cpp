#include <iostream>
#include "Book.h"

Book::Book() {
	pric = NULL;
	numbre = NULL;
}

Book::Book(unsigned int numbre,int pric){
	this->pric = pric;
	this->numbre = numbre;
}

Book::Book(unsigned int numbre)
{
	this->numbre = numbre;
}

int Book::getPric() const{
	return pric;
}

unsigned int Book::getNumbre() const {
	return numbre;
}

std::string Book::descirbe() const{
	std::stringstream ret;

	ret << "书架号是:" << numbre <<"  " << "价格是:" << pric;

	return ret.str();
}