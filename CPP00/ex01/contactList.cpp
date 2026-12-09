/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   contactList.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@students.42porto.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/31 13:37:30 by cmoura-p          #+#    #+#             */
/*   Updated: 2025/09/02 00:55:26 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "contactList.hpp"
#include "utils.hpp"

void ContactList::setInfo(std::string firstName,
				std::string lastName,
				std::string nickName,
				std::string phoneNum,
				std::string secret)
{
	this->firstName = firstName;
	this->lastName = lastName;
	this->nickName = nickName;
	this->phoneNum = phoneNum;
	this->secret = secret;
}

void ContactList::dispShort(int index) const
{
	std::cout << std::setw(10) << index << " | ";
	std::string str;
	str = formatField(firstName);
	std::cout << str << " | ";
	str = formatField(lastName);
	std::cout << str << " | ";
	str = formatField(nickName);
	std::cout << str << std::endl;
	std::cout << "--------------------------------------------------" << std::endl;
	}


void ContactList::dispFull() const
{
	std::cout << "First name ....: " << firstName << std::endl;
	std::cout << "Last name .....: " << lastName << std::endl;
	std::cout << "Nickname ......: " << nickName << std::endl;
	std::cout << "Phone number ..: " << phoneNum << std::endl;
	std::cout << "Darkest Secret : " << secret << std::endl;
}



