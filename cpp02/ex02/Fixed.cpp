/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@students.42porto.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/02 19:39:19 by cmoura-p          #+#    #+#             */
/*   Updated: 2025/10/22 16:07:46 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

Fixed::Fixed() : _rawNumber(0){
	std::cout << "Default constructor called " << std::endl;
}

Fixed::Fixed(const Fixed &other) {
	std::cout << "Copy constructor called " << std::endl;
	*this = other;
}

Fixed &Fixed::operator=(const Fixed &rhs){
	std::cout << "Copy assignment operator called" << std::endl;
	if (this != &rhs)
		_rawNumber = rhs.getRawBits();
	return (*this);
}

Fixed::~Fixed(){
	std::cout << "Destructor called " << std::endl;
}

Fixed::Fixed(const int IntNumber){
	std::cout << "Int constructor called " << std::endl;
	_rawNumber = IntNumber << _fractBits;
}

Fixed::Fixed(const float FloatNumber){
	std::cout << "Float constructor called " << std::endl;
	_rawNumber = round(FloatNumber * (1 << _fractBits));
}

float Fixed::toFloat( void ) const{
	return (static_cast<float>(_rawNumber) / (1 << _fractBits));
}

int Fixed::toInt( void ) const{
	return (_rawNumber >> _fractBits);
}

int Fixed::getRawBits(void) const
{
	return (_rawNumber);
}

void Fixed::setRawBits(int const raw)
{
	this->_rawNumber = raw;
}
bool	Fixed::operator>(const Fixed &rhs) const{}
bool	Fixed::operator<(const Fixed &rhs) const{}
bool	Fixed::operator>=(const Fixed &rhs) const{}
bool	Fixed::operator<=(const Fixed &rhs) const{}
bool	Fixed::operator==(const Fixed &rhs) const{}
bool	Fixed::operator!=(const Fixed &rhs) const{}

//		Arithmetics operators
Fixed	Fixed::operator+(const Fixed &rhs) const{}
Fixed	Fixed::operator-(const Fixed &rhs) const{}
Fixed	Fixed::operator*(const Fixed &rhs) const{}
Fixed	Fixed::operator/(const Fixed &rhs) const{}

//		Increment and Decrement (pre and pos) operators
Fixed	&Fixed::operator++(){}
Fixed	Fixed::operator++(int){}
Fixed	&Fixed::operator--(){}
Fixed	Fixed::operator--(int){}

//		Static methods min and max
static	Fixed &min(Fixed &x, Fixed &y){}
static	Fixed &min(const Fixed &x, const Fixed &y){}
static	Fixed &max(Fixed &x, Fixed &y){}
static	Fixed &max(const Fixed &x, const Fixed &y){}


std::ostream& operator<<(std::ostream& os, const Fixed& obj){
	os << obj.toFloat();
	return (os);
}
