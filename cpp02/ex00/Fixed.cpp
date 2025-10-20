/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@students.42porto.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/02 17:42:24 by cmoura-p          #+#    #+#             */
/*   Updated: 2025/10/20 22:16:14 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

Fixed::Fixed() : _fixpNumber(0){
	std::cout << "Default constructor called " << std::endl;
}

Fixed::Fixed(const Fixed &other): _fixpNumber(other._fixpNumber) {
	std::cout << "Copy constructor called " << std::endl;
}

Fixed &Fixed::operator=(const Fixed &rhs){
	std::cout << "Copy assignment operator called" << std::endl;
	if (this != &rhs)
		_fixpNumber = rhs.getRawBits();
	return (*this);
}

Fixed::~Fixed(){
	std::cout << "Destructor called " << std::endl;
}

int Fixed::getRawBits(void) const
{
	std::cout << "getRawBits member function called" << std::endl;
	return (_fixpNumber);
}

void Fixed::toInt(int const raw)
{
	this->_fixpNumber = raw;
}
