#ifndef ITER_HPP
#define ITER_HPP

#include <cstring>
#include <iostream>

template <typename T> //, typename F>
void iter(T *array, size_t lenght, void (*ex)(T const &)) { //F exec) {
	for (size_t i = 0; i < lenght; i++)
		ex(array[i]);
}

template <typename T> //, typename F>
void iter(T const *array, size_t lenght, void (*ex)(T const &)) { //F exec) {
	for (size_t i = 0; i < lenght; i++)
		ex(array[i]);
}

template<typename T>
void	PrintIter(T const& info)
{
	std::cout << info;
	std::cout << " ";
}

template<typename T>
void	Print42(T const& info)
{
	std::cout << info;
	std::cout << " * ";
}
#endif
