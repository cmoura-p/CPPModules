/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@students.42porto.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/29 17:04:04 by cmoura-p          #+#    #+#             */
/*   Updated: 2025/09/06 10:43:03 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <csignal>
#include <cstdlib>
#include "contactList.hpp"
#include "phoneBook.hpp"

void	handle_sigquit(int)
{
	std::cout << "\nSIGQUIT handled..." << std::endl;
	std::cout << "Exiting..." << std::endl;
	std::exit(0);
}
int main()
{
	std::signal(SIGQUIT, handle_sigquit);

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
