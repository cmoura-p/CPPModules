/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Point.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@students.42porto.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/02 19:39:19 by cmoura-p          #+#    #+#             */
/*   Updated: 2025/10/25 14:57:43 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Point.hpp"

Point::Point() : x(0), y(0){
}

Point::Point(const Point &other) {
	*this = other;
}

Point &Point::operator=(const Point &rhs){
/* 	if (this != &rhs)
	{
		(Fixed)this->x = rhs.x;
		(Fixed)this->y = rhs.y;
	}
 */

// verificar o void para rhs
	(void) rhs;
 	return (*this);
}

Point::~Point(){}


