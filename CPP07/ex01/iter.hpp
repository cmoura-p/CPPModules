#ifndef ITER_HPP
#define ITER_HPP

#include <cstring>

template <typename T>
void iter(T *array, size_t lenght, void(*f)(T const&)) {
	for (size_t i = 0; i < lenght, i++)
		f(array[i]);
}

#endif
