/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bsp.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@students.42porto.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/25 16:56:31 by cmoura-p          #+#    #+#             */
/*   Updated: 2025/10/31 19:24:05 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Point.hpp"

// Calculates the area of a triangle and
// returns it as a Fixed-point number.
Fixed	area(Point const& a, Point const& b, Point const& c)
{
	Fixed	area1 = a.getX() * (b.getY() - c.getY());
	Fixed	area2 = b.getX() * (c.getY() - a.getY());
	Fixed	area3 = c.getX() *(a.getY() - b.getY());
	Fixed	totArea = area1 + area2 + area3;

	if (totArea < Fixed(0))
		totArea = totArea * Fixed(-1);
	return (totArea / Fixed(2));
}

// A given point is going to be used to calculte 3
// new triangles with the 3 vertex of the original triangle
// triangle point, a, b
// triangle point, a, c
// triangle point, b, c
// a new area is going to be created by the sum of the 3 new triangles
// if the new area is smaller then the area of the original triangle
// the is inside. If its iqual, its on the edge. if Its bigger, its outside

// returns true if the point lies inside the triangle (not on the edge).
bool	bsp(Point const a, Point const b, Point const c, Point const point)
{
	Fixed		originalArea = area(a, b, c);

	Fixed		PointAB = area(a, b, point);
	Fixed		PointAC = area(a, point, c);
	Fixed		PointBC = area(point, b, c);

	//if (PointAB == 0 | Point AC == 0 | Point BC == 0)
	//    return false;

	Fixed		result = originalArea - (PointAB + PointAC + PointBC);

	//Fixed const	epsilon(0.004f);

	if (result.abs() <= 0)
		return (true);
	return (false);
}
