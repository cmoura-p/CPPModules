/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@students.42porto.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/16 15:29:08 by cmoura-p          #+#    #+#             */
/*   Updated: 2026/05/16 21:11:13 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "RPN.hpp"
#include <iostream>

int main(int argc, char **argv) {
	try
	{
		if (argc != 2)
			throw std::logic_error("Usage: ./RPN \"expression\"");
		RPN numbers;
		std::cout << "Result -> " << numbers.calculate(argv[1]) << std::endl;
	}

	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
		return (1);
	}
	return (0);
}
