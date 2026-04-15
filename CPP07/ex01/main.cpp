#include "iter.hpp"

int main(void) 
{
	std::cout << "String Const" << std::endl;
	std::string const arr1[3] = {"Testing", "ITER", "Const"};
	std::string arr2[3] = {"Testing", "ITER", "Non-const"};
	int	arr3[] = {7, 8, 1964};
	iter(arr1, 3, PrintIter<std::string>);
	std::cout << std::endl;
	iter(arr1, 3, Print42<std::string>);
	std::cout << std::endl;

	std::cout << "\nString Non-Const" << std::endl;
	iter(arr2, 3, PrintIter<std::string>);
	std::cout << std::endl;

	std::cout << "\nInteger Non-Const" << std::endl;
	iter(arr3, 3, PrintIter<int>);
	iter(arr3, 3, Print42<int>);
	std::cout << std::endl;
	return (0);
}
