/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Wepaon.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@students.42porto.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/17 15:29:09 by cmoura-p          #+#    #+#             */
/*   Updated: 2025/09/17 20:51:48 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Weapon.hpp"

const std::string& Weapon::getType() {
	return _Type;
}

void Weapon::setType(std::string newType) {
	_Type = newType;
}

