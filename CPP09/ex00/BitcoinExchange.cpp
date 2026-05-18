/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   BitcoinExchange.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/16 15:26:20 by cmoura-p          #+#    #+#             */
/*   Updated: 2026/05/18 20:01:54 by cmoura-p         ###   ########.fr       */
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
	std::ifstream file(filename.c_str());								// input file from filename ("data.csv" into file)

	if (!file.is_open())												// testa se abriu, se nao, exception
		throw std::logic_error("Could not open data.csv");

	std::string line;													// leio a primeira linha fora do laco para pular o cabecalho
	std::getline(file, line);
	if (line.empty() || line.find(',') == std::string::npos)
		throw std::logic_error("Invalid header on data.csv");			// decidi fazer exception para header invalido
	
	while (std::getline(file, line)) 									// leio linha apos linha, enquanto tiver linha from file into line
	{
		if (line.empty() || line.find(',') == std::string::npos) {
			std::cout << "Inconsistent line\n";
			continue;
		}
		std::stringstream ss(line);										// crio o stream da string line em ss
		std::string date;
		std::string rate;												// e as variaveis date e rate

		std::getline(ss, date, ',');									// o getline le de ss e guarda na segunda variavel o que houver
		std::getline(ss, rate);											// ate encontrar uma quebra de linha ou um delimitador especifico definido

		float value = std::atof(rate.c_str());							// crio a variavel value que eh um float a partir do rate extraido de line

		_database[date] = value;										// aqui eh o nosso mapa. Indexado por date guardando o value associado
	}
}

void	BitcoinExchange::processInputFile(const std::string& filename) {
	if (_database.empty())												// verificar se _database esta devidamente criado
		throw std::logic_error("Database is empty, aborting...");
	
	std::ifstream file(filename.c_str());								// faz o inpute file do arquivo que foi passado no parametro
	if (!file.is_open())												// testa se abriu, se nao, exception
		throw std::logic_error("Could not open input file .txt");

	std::string line;
	std::getline(file, line);
	if (line.empty() || line.find('|') == std::string::npos)								// decidi fazer exception para header invalido
		throw std::logic_error("Invalid header on the input file");

	std::map<std::string, float>::iterator it;
	while (std::getline(file, line))
	{
		if (line.empty() || line.find('|') == std::string::npos) {
			std::cout << "Inconsistent line\n";
			continue;
		}
		std::stringstream ss(line);
		std::string date;
		std::string raw_value;

		std::getline(ss, date, '|');
		std::getline(ss, raw_value);
		
		it = _database.lower_bound(date);
		if (it == _database.begin() && it->first != date){
    		std::cout << "Error: date too early\n";
    		continue;
		}
		if (it == _database.end() || it->first != date)
    		--it;
		float new_value = it->second * std::atof(raw_value.c_str());
		std::cout << date << " => " << raw_value << " = " << new_value << std::endl;
	}			
}

