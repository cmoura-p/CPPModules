/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   contactList.hpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@students.42porto.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/29 17:14:35 by cmoura-p          #+#    #+#             */
/*   Updated: 2025/09/02 00:38:20 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CONTACTLIST_HPP
#define CONTACTLIST_HPP

#include <iostream>
#include <iomanip>
#include <string>
#include <sstream>

class ContactList
{
private:
	std::string firstName;
	std::string lastName;
	std::string nickName;
	std::string phoneNum;
	std::string secret;

public:
	void	setInfo(std::string firstName, std::string lastName,
				std::string nickName, std::string phoneNum,
				std::string secret);
	void	dispShort(int i) const;
	void	dispFull() const;
};

#endif
