/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   phoneBook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@students.42porto.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/29 17:15:16 by cmoura-p          #+#    #+#             */
/*   Updated: 2025/09/02 00:37:04 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHONEBOOK_HPP
#define PHONEBOOK_HPP

#include <iostream>
#include <iomanip>
#include <string>
#include "contactList.hpp"

class PhoneBook
{
private:
	int index;
	int nextIndex;
	ContactList contacts[8];

public:
	PhoneBook();
	~PhoneBook();
	bool	addContact();
	void	searchContacts() const;
};

#endif
