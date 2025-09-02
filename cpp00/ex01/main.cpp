/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@students.42porto.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/29 17:04:04 by cmoura-p          #+#    #+#             */
/*   Updated: 2025/09/01 22:26:30 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "contactList.hpp"
#include "phoneBook.hpp"

int main()
{
	PhoneBook phoneBook;
	std::string cmd;

	while (true)
	{
		std::cout << "Choose an action (ADD, SEARCH, EXIT): ";
		if (!std::getline(std::cin, cmd))
		{
			std::cout << "\nExiting...\n";
			break;
		}
		if (cmd == "ADD")
		{
			if (phoneBook.addContact())
        		std::cout << "Contact added...\n";
		}
		else if (cmd == "SEARCH")
			phoneBook.searchContacts();
		else if (cmd == "EXIT")
		{
			std::cout << "Tchau..." << std::endl;
			break;
        }
        else if (cmd.empty())
			continue;
		else
			std::cout << "Unknown action...\n";
        }
		return 0;
    }
