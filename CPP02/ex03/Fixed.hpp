/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@students.42porto.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/02 19:39:37 by cmoura-p          #+#    #+#             */
/*   Updated: 2025/10/25 17:01:17 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>
#include <cmath>

class Fixed{
	private:
		int _rawNumber;
		static const int _fractBits;

	public:
		Fixed();
		Fixed(const Fixed &other);
		Fixed &operator=(const Fixed &rhs);
		~Fixed();

		Fixed(const int IntNumber);
		Fixed(const float FloatNumber);

 		int getRawBits( void ) const;
		void setRawBits( int const raw );

		float toFloat( void ) const;
		int toInt( void ) const;
		Fixed abs() const;

//		Booleans operators
		bool	operator>(const Fixed &rhs) const;
		bool	operator<(const Fixed &rhs) const;
		bool	operator>=(const Fixed &rhs) const;
		bool	operator<=(const Fixed &rhs) const;
		bool	operator==(const Fixed &rhs) const;
		bool	operator!=(const Fixed &rhs) const;

//		Arithmetics operators
		Fixed	operator+(const Fixed &rhs) const;
		Fixed	operator-(const Fixed &rhs) const;
		Fixed	operator*(const Fixed &rhs) const;
		Fixed	operator/(const Fixed &rhs) const;

//		Increment and Decrement (pre and pos) operators
		Fixed	&operator++();
		Fixed	operator++(int);
		Fixed	&operator--();
		Fixed	operator--(int);

//		Static methods min and max
		static	Fixed &min(Fixed &x, Fixed &y);
		static	Fixed &max(Fixed &x, Fixed &y);
		static	const Fixed &min(const Fixed &x, const Fixed &y);
		static	const Fixed &max(const Fixed &x, const Fixed &y);
};
// To print results
std::ostream& operator<<(std::ostream& os, const Fixed& obj);
#endif
