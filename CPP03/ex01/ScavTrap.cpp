/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@students.42porto.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 23:53:39 by cmoura-p          #+#    #+#             */
/*   Updated: 2025/10/30 10:03:49 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"

ScavTrap::ScavTrap() : ClapTrap("Default"){
	_hitPoints = 100;
	_energyPoints = 50;
	_attackDamage = 20;
	std::cout << "ScavTrap " << _name << " created <default constructor>" <<std::endl;
}

ScavTrap::ScavTrap(std::string newName) : ClapTrap(newName){
	_hitPoints = 100;
	_energyPoints = 50;
	_attackDamage = 20;
	std::cout << "ScavTrap " << _name << " created" <<std::endl;
}

ScavTrap::ScavTrap (const ScavTrap &other) : ClapTrap(other){
	std::cout << "ScavTrap copy constructor called" <<std::endl;
}

ScavTrap &ScavTrap::operator=(const ScavTrap &rhs){
	if (this != &rhs)
		ClapTrap::operator=(rhs);
	std::cout << "ScavTrap copy assignment operator called" << std::endl;
	return (*this);
}

ScavTrap::~ScavTrap(){
	std::cout << "ScavTrap " << _name << " destroyed" << std::endl;
}

void	ScavTrap::attack(std::string const& target){
	if (_hitPoints <= 0)
	{
		std::cout << "ScavTrap " << _name << " has no hit points left" << std::endl;
		return;
	}
	if (_energyPoints <= 0)
	{
		std::cout << "ScavTrap " << _name << " has no energy points left" << std::endl;
		return;
	}
	_energyPoints--;
	std::cout << "ScavTrap " << _name << " attacked " << target << ", causing " << _attackDamage
			<< " points of demage" << std::endl;
}
void	ScavTrap::guardGate(void){
	std::cout << "ScavTrap " << _name << " is now in the Gate Keeper mode" << std::endl;
}

