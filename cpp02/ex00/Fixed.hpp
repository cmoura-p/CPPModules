/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@students.42porto.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/02 17:42:28 by cmoura-p          #+#    #+#             */
/*   Updated: 2025/10/04 18:12:40 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>

class Fixed
{
	private:
		int _fixpNumber;
		static const int _fractBits = 8;

	public:
		Fixed() : _fixpNumber(0){
			std::cout << "Default constructor called " << std::endl;
		}
		Fixed(const Fixed &copyc){
			std::cout << "Copy constructor called " << std::endl;
			*this = copyc;
		}
		Fixed &operator=(const Fixed &copyo){
			std::cout << "Copy assignment operator called" << std::endl;
			if (this != &copyo)
				this->_fixpNumber = copyo.getRawBits();
			return (*this);
		}
		~Fixed(){
			std::cout << "Destructor called " << std::endl;
		}
		// Returns the raw value of the fixed-point value.
		int getRawBits( void ) const;

		// Sets the raw value of the fixed-point number.
		void setRawBits( int const raw );

};
/*
Default constructor called
Copy assignment operator called
getRawBits member function called
getRawBits member function called
0
getRawBits member function called
0
getRawBits member function called
0
 */

 #endif

