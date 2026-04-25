/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.tpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@students.42porto.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/12 17:27:42 by cmoura-p          #+#    #+#             */
/*   Updated: 2026/04/23 17:54:43 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Array.hpp"

template <typename T>
Array<T>::Array() : _data(NULL), _size(0) {}

template <typename T>
Array<T>::Array(unsigned int n) : _data(new T[n]()), _size(n) {}

template <typename T>
Array<T>::Array(Array<T> const& other) : _data(new T[other._size]), _size(other._size)
{
	for (unsigned int i = 0; i < other._size; i++)
		this->_data[i] = other._data[i];
}

template <typename T>
Array<T>& Array<T>::operator=(Array<T> const& rhs) {
    if (this != &rhs)
	{
		delete[] this->_data;			// delete aceita NULL
		this->_size = rhs._size;
		this->_data = new T[rhs._size];
		for (unsigned int i = 0; i < rhs._size; i++)
			this->_data[i] = rhs._data[i];
	}
	return (*this);
}

template <typename T>
Array<T>::~Array() {
    delete[] this->_data;
}

template <typename T>
T& Array<T>::operator[](unsigned int index) {				// obs T&
    if (index >= _size)
        throw std::out_of_range("Index is out of range");
    return _data[index];				// estou retornando referencia
}

template <typename T>
const T& Array<T>::operator[](unsigned int index) const {	// obs T&
    if (index >= _size)
    	throw std::out_of_range("Index is out of range");
    return _data[index];				// estou retornando referencia
}

template <typename T>
unsigned int Array<T>::size() const {
    return (this->_size);
}
