/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Point.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@students.42porto.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/02 19:39:37 by cmoura-p          #+#    #+#             */
/*   Updated: 2025/10/22 20:10:08 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef POINT_HPP
#define POINT_HPP

#include "Fixed.hpp"
#include <iostream>
#include <cmath>

class Point{
	private:
		Fixed const x;
		Fixed const y;
		static const int _fractBits = 8;

	public:
		Point();
		Point(const Point &other);
		Point &operator=(const Point &rhs);
		~Point();

};

bool bsp( Point const a, Point const b, Point const c, Point const point);

#endif
