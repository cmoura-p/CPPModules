// Exercicios dos videos da 42
#include <iostream>
#include "Comparisons.hpp"

sampleComp::sampleComp(int n) : _infoo(n)
{
	std::cout << "Constructor called" << std::endl;
}
sampleComp::~sampleComp(void)
{
	std::cout << "Destructur called" <<std::endl;
}

int	sampleComp::getinfoo(void) const
{
	return this->_infoo;
}

int	sampleComp::compare(sampleComp * other) const
{
	if (this->_infoo < other->getinfoo())
		return 7;
	else if (this->_infoo > other->getinfoo())
		return 77;
	return 0;
}

