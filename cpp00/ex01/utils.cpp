/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@students.42porto.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/01 23:02:37 by cmoura-p          #+#    #+#             */
/*   Updated: 2025/09/02 01:09:16 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "utils.hpp"
#include <sstream>

int safeAtoi(const std::string& s, bool &ok)
{
	std::istringstream iss(s);
	int num;
	if (!(iss >> num))
	{
		ok = false;
		return -1;
	}
	ok = true;
	return num;
}

std::string formatField(const std::string& field)
{
	if (field.length() > 10)
		return (field.substr(0,9) + '.');
	else
		return std::string(10 - field.length(),' ') + field;
}


