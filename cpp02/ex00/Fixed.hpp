/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@students.42porto.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/02 17:42:28 by cmoura-p          #+#    #+#             */
/*   Updated: 2025/10/09 19:35:57 by cmoura-p         ###   ########.fr       */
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
		Fixed();
		Fixed(const Fixed &copyc);
		Fixed &operator=(const Fixed &copyo);
		~Fixed();

		int getRawBits( void ) const;
		void setRawBits( int const raw );
};
 #endif

