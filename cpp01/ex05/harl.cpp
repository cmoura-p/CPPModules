/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   harl.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@students.42porto.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/28 19:09:19 by cmoura-p          #+#    #+#             */
/*   Updated: 2025/09/29 11:06:29 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "harl.hpp"

Harl::Harl()
{
	functions[0] = &Harl::debug;
	functions[1] = &Harl::info;
	functions[2] = &Harl::warning;
	functions[3] = &Harl::error;
}
Harl::~Harl(){}

void Harl::debug(void)
{
	std::cout << "< DEBUG >" << std::endl;
	std::cout << "I love to go out on the weekends to drink and eat"
			<< std::endl;
}
void Harl::info(void)
{
	std::cout << "< INFO >" << std::endl;
	std::cout << "My favorite food is Picanha with a good glass of wine"
			<< std::endl;
}
void Harl::warning(void)
{
	std::cout << "< WARNING >" << std::endl;
	std::cout << "I should not drink more then 2 glasses of wine"
			<< std::endl;
}
void Harl::error(void)
{
	std::cout << "< ERROR >" << std::endl;
	std::cout << "Oh my God, I had a whole bottle of wine"
			<< std::endl;
}

void Harl::complain(std::string level)
{
	std::string complaints[] = {"DEBUG", "INFO", "WARNING", "ERROR"};

	for (int i = 0; i < 4; i++)
	{
		if (level == complaints[i])
		{
			(this->*functions[i])();
			return;
		}
	}
	std::cout << "Probably nothing went wrong this weekend" << std::endl;
}
