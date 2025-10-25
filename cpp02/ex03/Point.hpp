/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Point.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@students.42porto.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/02 19:39:37 by cmoura-p          #+#    #+#             */
/*   Updated: 2025/10/25 16:53:51 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef POINT_HPP
#define POINT_HPP

#include "Fixed.hpp"
#include <iostream>
#include <cmath>

class Point {
	private:
		const Fixed x;
		const Fixed y;

	public:
		Point();
		~Point();
		Point(const Point &other);
		Point &operator=(const Point &rhs);
		Point(float fx, float fy);

		Fixed getX() const;
		Fixed getY() const;
};

bool bsp( Point const a, Point const b, Point const c, Point const point);

std::ostream& operator<<(std::ostream &out, const Point &point);
#endif
