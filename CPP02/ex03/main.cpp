/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@students.42porto.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/02 19:37:26 by cmoura-p          #+#    #+#             */
/*   Updated: 2025/11/01 15:05:13 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"
#include "Point.hpp"

int main()
{
	Point a(10.0f, 12.0f);
	Point b(10.0f, 0.0f);
	Point c(12.0f, 10.0f);
	Point p4(11.0f, 8.0f);
	Point p3(11.5f, 11.0f);
	Point p2(10.5f, 6.0f);
	Point p1(12.0f, 12.0f);

	std::cout << "p1 " << p1 << " is " << (bsp(a, b, c, p1) ? "inside" : "outside") << " the ABC triangle" << std::endl;
	std::cout << "p2 " << p2 << " is " << (bsp(a, b, c, p2) ? "inside" : "outside") << " the ABC triangle" << std::endl;
	std::cout << "p3 " << p3 << " is " << (bsp(a, b, c, p3) ? "inside" : "outside") << " the ABC triangle" << std::endl;
	std::cout << "p4 " << p4 << " is " << (bsp(a, b, c, p4) ? "inside" : "outside") << " the ABC triangle" << std::endl;
	return (0);
}
