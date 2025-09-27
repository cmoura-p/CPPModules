/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@students.42porto.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/17 15:31:16 by cmoura-p          #+#    #+#             */
/*   Updated: 2025/09/27 20:17:04 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanA.hpp"

HumanA::HumanA(const std::string& name, Weapon &weapon)
				: _Name(name), _Weapon(&weapon)
{}

HumanA::~HumanA()
{}

void HumanA::attack() const
{
	std::cout << _Name << " attacks with their " << _Weapon->getType() << std::endl;
}

