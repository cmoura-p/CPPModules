/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   phoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@students.42porto.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/31 13:38:44 by cmoura-p          #+#    #+#             */
/*   Updated: 2025/09/06 11:19:44 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "phoneBook.hpp"
#include "utils.hpp"

PhoneBook::PhoneBook() : index(-1), nextIndex(0)
{}

PhoneBook::~PhoneBook()
{}
bool PhoneBook::addContact()
{
	std::string fn, ln, nn, phn, sct;

	std::cout << "First name  : ";
	if (!std::getline(std::cin, fn))
		EOFexit();
	std::cout << "Last name   : ";
	if (!std::getline(std::cin, ln))
		EOFexit();
	std::cout << "Nickname    : ";
	if (!std::getline(std::cin, nn))
		EOFexit();
	std::cout << "Phone number: ";
	if (!std::getline(std::cin, phn))
		EOFexit();
	std::cout << "Dark secret : ";
	if (!std::getline(std::cin, sct))
		EOFexit();

	if (fn.empty() || ln.empty() || nn.empty() || phn.empty() || sct.empty())
	{
		std::cout << "Invalid empty information. Try again" << std::endl;
		return (false);
	}
	else
	{
		contacts[nextIndex].setInfo(fn, ln, nn, phn, sct);
		if (index < 7)
			index++;
		nextIndex = (nextIndex + 1) % 8;
	}
	return (true);
}

void PhoneBook::searchContacts() const
{
	int i = 0;

	if (index < 0)
	{
		std::cout << "Phonebook is empty\n";
		return;
	}
	std::cout << "     Index | First Name |  Last Name |   Nick Name\n";
	std::cout << "--------------------------------------------------" << std::endl;
	while (i <= index)
	{
		contacts[i].dispShort(i);
		i++;
	}
	while (true)
	{
		std::string idx;
		std::cout << "Choose an index for opening contact: ";
		if (!std::getline(std::cin, idx))
			EOFexit();
		else if (idx.empty())
			std::cout << "Empty entry is not valid!\n";
		else
		{
			bool ok;
			int num = safeAtoi(idx, ok);
			if (!ok)
				std::cout << "Invalid input (not a number)!" << std::endl;
			else if (num < 0 || num > index)
				std::cout << "Index out of range!" << std::endl;
			else
			{
				contacts[num].dispFull();
				break;
			}
		}
	}
}
