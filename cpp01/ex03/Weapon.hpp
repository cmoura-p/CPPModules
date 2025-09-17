/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@students.42porto.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/17 15:28:06 by cmoura-p          #+#    #+#             */
/*   Updated: 2025/09/17 20:52:13 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WEAPON_HPP
#define WEAPON_HPP

#include <string>

class Weapon
{
private:
	std::string _Type;

public:
	Weapon::Weapon(std::string t)
	{
		this->_Type = t;
	}
	~Weapon(){}
	const std::string &getType();
	void setType(std::string newType);
};

#endif
