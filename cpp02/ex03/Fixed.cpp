/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@students.42porto.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/02 19:39:19 by cmoura-p          #+#    #+#             */
/*   Updated: 2025/10/25 17:02:24 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

 const int Fixed::_fractBits = 8;

Fixed::Fixed() : _rawNumber(0){
//	std::cout << "Default constructor called " << std::endl;
}

Fixed::Fixed(const Fixed &other) {
//	std::cout << "Copy constructor called " << std::endl;
	*this = other;
}

Fixed &Fixed::operator=(const Fixed &rhs){
//	std::cout << "Copy assignment operator called" << std::endl;
	if (this != &rhs)
		_rawNumber = rhs.getRawBits();
	return (*this);
}

Fixed::~Fixed(){
//	std::cout << "Destructor called " << std::endl;
}
//--------------------------------------------------------------------------
Fixed::Fixed(const int IntNumber){
//	std::cout << "Int constructor called " << std::endl;
	_rawNumber = IntNumber << _fractBits;
}

Fixed::Fixed(const float FloatNumber){
//	std::cout << "Float constructor called " << std::endl;
	_rawNumber = round(FloatNumber * (1 << _fractBits));
}

float Fixed::toFloat( void ) const{
	return (static_cast<float>(_rawNumber) / (1 << _fractBits));
}

int Fixed::toInt( void ) const{
	return (_rawNumber >> _fractBits);
}

Fixed Fixed::abs() const{
	if (this->getRawBits() < 0)
		return Fixed(-this->getRawBits());
	return *this;
}


int Fixed::getRawBits(void) const{
	return (_rawNumber);
}

void Fixed::setRawBits(int const raw){
	this->_rawNumber = raw;
}
//-------------------------------------------------------------------------
// Booleans
bool	Fixed::operator>(const Fixed &rhs) const{
	return (this->_rawNumber > rhs._rawNumber);
}
bool	Fixed::operator<(const Fixed &rhs) const{
	return (this->_rawNumber < rhs._rawNumber);
}
bool	Fixed::operator>=(const Fixed &rhs) const{
	return (this->_rawNumber >= rhs._rawNumber);
}
bool	Fixed::operator<=(const Fixed &rhs) const{
	return (this->_rawNumber <= rhs._rawNumber);
}
bool	Fixed::operator==(const Fixed &rhs) const{
	return (this->_rawNumber == rhs._rawNumber);
}
bool	Fixed::operator!=(const Fixed &rhs) const{
	return (this->_rawNumber != rhs._rawNumber);
}

// Arithmetics
Fixed	Fixed::operator+(const Fixed &rhs) const{
	Fixed aux;
	aux.setRawBits(this->_rawNumber + rhs._rawNumber);
	return (aux);
}
Fixed	Fixed::operator-(const Fixed &rhs) const{
	Fixed aux;
	aux.setRawBits(this->_rawNumber - rhs._rawNumber);
	return (aux);
}
Fixed	Fixed::operator*(const Fixed &rhs) const{
	Fixed aux;
	aux.setRawBits((this->_rawNumber * rhs._rawNumber) >> _fractBits);
	return (aux);
}
Fixed	Fixed::operator/(const Fixed &rhs) const{
	Fixed aux;
	aux.setRawBits((this->_rawNumber << _fractBits) / rhs._rawNumber);
	return (aux);
}

//		Increment and Decrement (pre and pos) operators
//		this->_rawNumber += (1 << _fractBits);	ADD 1
//		_rawNumber++;							ADD 1/256 (0.0039)
Fixed	&Fixed::operator++(){
	_rawNumber++;
	return (*this);
}
Fixed	Fixed::operator++(int){
	Fixed aux = *this;
	_rawNumber++;
	return (aux);
}
Fixed	&Fixed::operator--(){
	_rawNumber--;
	return (*this);
}
Fixed	Fixed::operator--(int){
	Fixed aux = *this;
	_rawNumber--;
	return (aux);
}

//		Static methods min and max
Fixed	&Fixed::min(Fixed &x, Fixed &y){
	if (x > y)
		return (y);
	else
		return (x);
}
Fixed &Fixed::max(Fixed &x, Fixed &y){
	if (x < y)
		return (y);
	else
		return (x);
}
const Fixed &Fixed::min(const Fixed &x, const Fixed &y){
	return (x > y ? y : x);
}
const Fixed &Fixed::max(const Fixed &x, const Fixed &y){
	return (x < y ? y : x);
}

std::ostream& operator<<(std::ostream& os, const Fixed& obj){
	os << obj.toFloat();
	return (os);
}
