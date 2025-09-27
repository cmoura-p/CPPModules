/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@students.42porto.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/17 15:34:20 by cmoura-p          #+#    #+#             */
/*   Updated: 2025/09/27 20:10:31 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanB.hpp"


HumanB::HumanB(const std::string &name) : _Name(name), _Weapon(NULL)
{
//	std::cout << name << " is created" << std::endl;
}

HumanB::~HumanB()
{
//	std::cout << this->_Name << " was destroyed" << std::endl;
}

void HumanB::attack() const
{
	if (this->_Weapon)
		std::cout << _Name << " attacks with their " << _Weapon->getType() << std::endl;
//	else
//		std::cout << this->_Name << " has no weapon for attacking" << std::endl;
}

void HumanB::setWeapon(Weapon &weapon)
{
	this->_Weapon = &weapon;
}
