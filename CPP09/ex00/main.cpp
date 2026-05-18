/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/17 00:26:51 by cmoura-p          #+#    #+#             */
/*   Updated: 2026/05/18 19:50:39 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "BitcoinExchange.hpp"

int main(int argc, char **argv) {
	try
	{
		if (argc != 2)
			throw std::logic_error("Usage: ./btc <input>");
                
        BitcoinExchange btc;
        btc.loadDatabase("data.csv");
		
		btc.processInputFile(argv[1]);
	}

	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
		return (1);
	}
	return (0);
}
