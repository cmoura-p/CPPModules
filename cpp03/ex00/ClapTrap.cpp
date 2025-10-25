/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@students.42porto.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/25 19:14:50 by cmoura-p          #+#    #+#             */
/*   Updated: 2025/10/25 19:42:48 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

ClapTrap::ClapTrap() {
	this->_name = _name;
	this->_hit = 10;
	this->_energy = 10;
	this->_attack = 0;
	std::cout << "Constructor has been called" <<std::endl;
}

ClapTrap::~ClapTrap(){
	std::cout << "Destructor has been called" << std::endl;
}

ClapTrap::ClapTrap (const ClapTrap &other){

}

ClapTrap &ClapTrap::operator=(const ClapTrap &rhs){

}

void ClapTrap::attack(const std::string &target){
	std::cout << "ClapTrap " << _name;
	std::cout << " attacks "; // << target
	std::cout << ", causing "; // << damage
	std::cout << " points of damage!" << std::endl;
}

void ClapTrap::takeDamage(unsigned int amount){

}

void ClapTrap::beRapaired(unsigned int amount){

}
