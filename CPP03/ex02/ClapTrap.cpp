/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@students.42porto.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/25 19:14:50 by cmoura-p          #+#    #+#             */
/*   Updated: 2025/10/31 14:08:27 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

ClapTrap::ClapTrap() {
	this->_name = "Default";
	this->_hitPoints = 10;
	this->_energyPoints = 10;
	this->_attackDamage = 0;
	std::cout << "ClapTrap " << _name << " created <default constructor>" <<std::endl;
}

ClapTrap::ClapTrap (const ClapTrap &other){
	*this = other;
	std::cout << "ClapTrap copy constructor called for " << _name << std::endl;
}

ClapTrap &ClapTrap::operator=(const ClapTrap &rhs){
	if (this != &rhs)
	{
		this->_name = rhs._name;
		this->_hitPoints = rhs._hitPoints;
		this->_energyPoints = rhs._energyPoints;
		this->_attackDamage = rhs._attackDamage;
	}
	std::cout << "ClapTrap copy assignment operator called" << std::endl;
	return (*this);
}

ClapTrap::ClapTrap(std::string newName){
	this->_name = newName;
	this->_hitPoints = 10;
	this->_energyPoints = 10;
	this->_attackDamage = 0;
	std::cout << "ClapTrap " << _name << " created" <<std::endl;
}

ClapTrap::~ClapTrap(){
	std::cout << "ClapTrap " << _name << " destroyed" << std::endl;
}

void ClapTrap::attack(const std::string &target){
	if (_hitPoints <= 0){
		std::cout << "ClapTrap " << _name << " has no hit points to attack "
			<< target << std::endl;
		return;
	}
	if (_energyPoints <= 0){
		std::cout << "ClapTrap " << _name << " has no energy points to attack "
			<< target << std::endl;
		return;
	}
	_energyPoints--;
	std::cout << "ClapTrap " << _name << " attacks " << target
			<< ", causing " << _attackDamage
			<< " points of damage!" << std::endl;
}

void ClapTrap::takeDamage(unsigned int amount){
	_hitPoints -= amount;
	if (_hitPoints < 0)
		_hitPoints = 0;
	std::cout << "ClapTrap " << _name << " takes " << amount
			<< " points of damage! Remaining Hit Points: "
			<< _hitPoints << std::endl;
}

void ClapTrap::beRepaired(unsigned int amount){
	if (_hitPoints <= 0){
		std::cout << "ClapTrap " << _name << " can't be repaired: no hit points left!"
				<< std::endl;
		return;
	}
	if (_energyPoints <= 0){
		std::cout << "ClapTrap " << _name << " can't repair: no energy points left!"
				<< std::endl;
		return;
	}
	_hitPoints += amount;
	_energyPoints--;
	std::cout << "ClapTrap " << _name << " repairs itself, recovering "
			<< amount << " hit points! New Hit Points: "
			<< _hitPoints << std::endl;
}
