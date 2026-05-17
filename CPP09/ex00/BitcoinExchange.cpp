/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   BitcoinExchange.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/16 15:26:20 by cmoura-p          #+#    #+#             */
/*   Updated: 2026/05/17 17:42:24 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "BitcoinExchange.hpp"
#include <iostream>
#include <sstream>
#include <fstream>

	// private:
	// 	std::map<std::string, double> _database;

BitcoinExchange::BitcoinExchange() {}
BitcoinExchange::BitcoinExchange(const BitcoinExchange& other) : _database(other._database) {}
BitcoinExchange& BitcoinExchange::operator=(const BitcoinExchange& rhs) {
	if (this != &rhs)
		this->_database = rhs._database;
	return (*this);
}
BitcoinExchange::~BitcoinExchange() {}

void	BitcoinExchange::loadDatabase(const std::string& filename) {
	std::ifstream file(filename.c_str());

	if (!file.is_open())
	{
		std::cerr << "Error: could not open database." << std::endl;
		return;
	}

	std::string line;

	std::getline(file, line); // pula header

	while (std::getline(file, line))
	{
		std::stringstream ss(line);

		std::string date;
		std::string rate;

		std::getline(ss, date, ',');
		std::getline(ss, rate);

		double value = std::strtod(rate.c_str(), NULL);

		_database[date] = value;
	}
}
void	BitcoinExchange::processInputFile(const std::string& filename) {}

