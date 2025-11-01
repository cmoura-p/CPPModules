/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@students.42porto.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/02 19:37:26 by cmoura-p          #+#    #+#             */
/*   Updated: 2025/11/01 11:12:15 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"
#include "Point.hpp"

int main()
{
	Point a(10.0f, 12.0f);
	Point b(10.0f, 0.0f);
	Point c(12.0f, 10.0f);
	Point p4(11.0f, 8.0f);   // ✅ dentro do triângulo
	Point p3(11.5f, 11.0f);  // ❌ fora, acima da aresta
	Point p2(10.5f, 6.0f);   // ✅ dentro
	Point p1(12.0f, 12.0f);  // ❌ fora (à direita e acima)


	std::cout << "Triangulo original " << std::endl;
	std::cout << "p1 " << p1 << " is " << (bsp(a, b, c, p1) ? "inside" : "outside") << " the triangle" << std::endl;
	std::cout << "p2 " << p2 << " is " << (bsp(a, b, c, p2) ? "inside" : "outside") << " the triangle" << std::endl;
	std::cout << "p3 " << p3 << " is " << (bsp(a, b, c, p3) ? "inside" : "outside") << " the triangle" << std::endl;
	std::cout << "p4 " << p4 << " is " << (bsp(a, b, c, p4) ? "inside" : "outside") << " the triangle" << std::endl;
	return (0);
	/*
	Point a(3.4f, 6.0f);
	Point b(5.0f, 7.3f);
	Point c(2.5f, 5.0f);

	Point inside(2.5f, 2.0f);
	Point outside(5.0f, 5.0f);
	Point edge(2.5f, 0.0f);


	bsp(a, b, c, inside);
	bsp(a, b, c, outside);
	bsp(a, b, c, edge);
	return 0;
	*/
}
