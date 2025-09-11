#include <iostream>
#include "Comparisons.hpp"

int main(void)
{
	sampleComp value1( 7 );
	sampleComp value2( 7 );

	if (&value1 == &value2)
		std::cout << "value1 eh igual a value2" << std::endl;
	else
		std::cout << "value1 nao eh igual a value2" << std::endl;

	std::cout << "value1 " << &value1 << std::endl;
	std::cout << "value2 " << &value2 << std::endl;
	std::cout << "_infoo " ;
	return 0;
}
