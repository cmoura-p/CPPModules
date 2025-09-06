/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@students.42porto.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/29 17:04:04 by cmoura-p          #+#    #+#             */
/*   Updated: 2025/09/06 11:51:24 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "contactList.hpp"
#include "phoneBook.hpp"
#include "utils.hpp"

int main()
{
	std::signal(SIGQUIT, handle_sigquit);

	PhoneBook phoneBook;
	std::string cmd;

	while (true)
	{
		std::cout << "Choose an action (ADD, SEARCH, EXIT): ";
		if (!std::getline(std::cin, cmd))
			EOFexit();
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
