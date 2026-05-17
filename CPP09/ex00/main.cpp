/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/17 00:26:51 by cmoura-p          #+#    #+#             */
/*   Updated: 2026/05/17 17:48:37 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "BitcoinExchange.hpp"
#include <iostream>

int main(int argc, char **argv) {
	try
	{
		if (argc != 2)
			throw std::logic_error("Usage: ./btc <input>");
        // cria o objeto btc e vamos fazer o load
        std::string db_csv("data.csv");
        
        BitcoinExchange btc;
        btc.loadDatabase("data.csv");
	}

	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
		return (1);
	}
	return (0);
}
