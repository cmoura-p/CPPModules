/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   BitcoinExchange.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@students.42porto.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/16 15:26:20 by cmoura-p          #+#    #+#             */
/*   Updated: 2026/05/21 09:04:38 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "BitcoinExchange.hpp"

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
		throw std::logic_error("Could not open data.csv");

	std::string line;
	std::getline(file, line);
	if (line.empty() || line.find(',') == std::string::npos)
		throw std::logic_error("Inconsistent header on data.csv");

	while (std::getline(file, line)) {
		if (line.empty() || line.find(',') == std::string::npos || line.length() < 12) {
			continue;
		}
		std::stringstream ss(line);
		std::string date;
		std::string rate;

		std::getline(ss, date, ',');
		std::getline(ss, rate);

		if (date.length() != 10 || date[4] != '-' || date[7] != '-')
			continue;

		char *end;
		double value = std::strtod(rate.c_str(), &end);
		if (*end != '\0')
			continue;
		_database[date] = value;
	}
}

void	BitcoinExchange::processInputFile(const std::string& filename) {
	if (_database.empty())
		throw std::logic_error("Database is empty, aborting...");

	std::ifstream file(filename.c_str());
	if (!file.is_open())
		throw std::logic_error("Could not open input file");

	std::string line;
	std::getline(file, line);
	if (line.empty() || line.find('|') == std::string::npos)
		throw std::logic_error("Invalid header on the input file");

	std::map<std::string, double>::iterator it;
	while (std::getline(file, line))
	{
		if (line.empty() || line.find('|') == std::string::npos || line.length() < 12) {
			std::cout << "Inconsistent line\n";
			continue;
		}
		std::stringstream ss(line);
		std::string date;
		std::string raw_value;

		std::getline(ss, date, '|');
		std::getline(ss, raw_value);

		//trim dos whitespaces no inicio e fim dos campos
		date.erase(0, date.find_first_not_of(" "));
		date.erase(date.find_last_not_of(" ") + 1);
		raw_value.erase(0, raw_value.find_first_not_of(" "));
		raw_value.erase(raw_value.find_last_not_of(" ") + 1);

		if (!valid_date(date))
    		continue;
		if (!valid_value(raw_value))
    		continue;

		it = _database.lower_bound(date);
		if (it == _database.begin() && it->first != date){
    		std::cout << "Error: date too early\n";
    		continue;
		}
		if (it == _database.end() || it->first != date)
    		--it;
		char *end;
		double new_value = it->second * std::strtod(raw_value.c_str(), &end);
		if (*end != '\0') {
    		std::cout << "Error: invalid number\n";
    		continue;
		}
		std::cout << date << " => " << raw_value << " = " << new_value << std::endl;
	}
}

bool BitcoinExchange::valid_date(std::string date) {
	if (date[4] != '-' || date[7] != '-' || date.length() < 10) {
    		std::cout << "Error: Semantic inconsistency in the date\n";
			return false;
		}
	for (size_t i = 0; i < date.size(); i++) {
		if (i == 4 || i == 7)
			continue;
		if (!isdigit(date[i])) {
			std::cout << "Error: There's a non-digit in the date\n";
			return false;
		}
	}
	int year = std::atoi(date.substr(0,4).c_str());
	int month = std::atoi(date.substr(5,2).c_str());
	int day = std::atoi(date.substr(8,2).c_str());

	if (year > 2026) {
		std::cout << "Error: Invalid year\n";
		return false;
	}
	if (month < 1 || month > 12) {
		std::cout << "Error: Invalid month\n";
		return false;
	}
	if (day < 1) {
		std::cout << "Error: Invalid day\n";
		return false;
	}

	bool leap = (year % 4 == 0 && (year % 100 != 0 || year % 400 == 0));
	int day_limit [12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
	if (leap)
		day_limit[1] = 29;
	if (day > day_limit[month - 1]) {
		std::cout << "Error: Invalid day\n";
		return false;
	}
	return true;
}

bool BitcoinExchange::valid_value(const std::string number) {
// bool BitcoinExchange::valid_value(const std::string& number) {
	char* end;

	double num = std::strtod(number.c_str(), &end);

	if (*end != '\0') {
		std::cout << "Error: invalid number\n";
		return false;
	}

	if (num < 0 || num > 1000) {
		std::cout << "Error: invalid range\n";
		return false;
	}
	return true;
}
