/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Point.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@students.42porto.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/02 19:39:19 by cmoura-p          #+#    #+#             */
/*   Updated: 2025/10/31 18:45:41 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Point.hpp"

Point::Point() : x(0), y(0){
}

Point::Point(const Point &other) : x(other.x), y(other.y){}

Point &Point::operator=(const Point &rhs){
/* 	if (this != &rhs)
	{
		(Fixed)this->x = rhs.x;
		(Fixed)this->y = rhs.y;
	}
*/
	(void) rhs;
 	return (*this);
}

Point::~Point(){}

Point::Point(float fx, float fy)
	: x(Fixed(fx)), y(Fixed(fy))
{}

Fixed Point::getX() const{
	return x;
}

Fixed Point::getY() const{
	return y;
}

std::ostream& operator<<(std::ostream& os, const Point& obj){
	os << "(" << obj.getX() << ", " << obj.getY() << ")";
	return (os);
}

