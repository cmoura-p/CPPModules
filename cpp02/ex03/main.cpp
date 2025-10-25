/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@students.42porto.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/02 19:37:26 by cmoura-p          #+#    #+#             */
/*   Updated: 2025/10/23 23:10:39 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"
#include "Point.hpp"

int main()
{
	Point a(0.0f, 0.0f);
	Point b(5.0f, 0.0f);
	Point c(2.5f, 5.0f);

	Point inside(2.5f, 2.0f);
	Point outside(5.0f, 5.0f);
	Point edge(2.5f, 0.0f);


	bsp(a, b, c, inside);
	bsp(a, b, c, outside);
	bsp(a, b, c, edge);
	return 0;
}
