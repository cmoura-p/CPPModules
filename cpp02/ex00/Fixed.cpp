/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@students.42porto.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/02 17:42:24 by cmoura-p          #+#    #+#             */
/*   Updated: 2025/10/11 13:25:14 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

Fixed::Fixed() : _fixpNumber(0){
	std::cout << "Default constructor called " << std::endl;
}

Fixed::Fixed(const Fixed &copyc): _fixpNumber(copyc._fixpNumber) {
	std::cout << "Copy constructor called " << std::endl;
}

Fixed &Fixed::operator=(const Fixed &copyo){
	std::cout << "Copy assignment operator called" << std::endl;
	if (this != &copyo)
		_fixpNumber = copyo.getRawBits();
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

void Fixed::setRawBits(int const raw)
{
	std::cout << "setRawBits member function called" << std::endl;
	this->_fixpNumber = raw;
}
