#include "iter.hpp"

int main(void) 
{
	std::cout << "String Const" << std::endl;
	std::string const arr1[3] = {"Testing", "ITER", "Const"};
	iter(arr1, 3, PrintIter<std::string>);
	std::cout << std::endl;

	std::cout << "\nString Non-Const" << std::endl;
	std::string arr2[3] = {"Testing", "ITER", "Non-const"};
	iter(arr2, 3, PrintIter<std::string>);
	std::cout << std::endl;

	std::cout << "\nInteger Non-Const" << std::endl;
	int	arr3[] = {7, 8, 1964};
	iter(arr3, 3, PrintIter<int>);
	std::cout << std::endl;
	return (0);
}
