/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@students.42porto.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 23:53:39 by cmoura-p          #+#    #+#             */
/*   Updated: 2025/11/01 11:40:53 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "FragTrap.hpp"

FragTrap::FragTrap() : ClapTrap("Default"){
	_hitPoints = 100;
	_energyPoints = 100;
	_attackDamage = 30;
	std::cout << "FragTrap " << _name << " created <default constructor>" <<std::endl;
}

FragTrap::FragTrap(std::string newName) : ClapTrap(newName){
	_hitPoints = 100;
	_energyPoints = 100;
	_attackDamage = 30;
	std::cout << "FragTrap " << _name << " created" <<std::endl;
}

FragTrap::FragTrap (const FragTrap &other) : ClapTrap(other){
	std::cout << "FragTrap copy constructor called for "
	<< _name <<std::endl;
}

FragTrap &FragTrap::operator=(const FragTrap &rhs){
	if (this != &rhs)
		ClapTrap::operator=(rhs);
	std::cout << "FragTrap copy assignment operator called" << std::endl;
	return (*this);
}

FragTrap::~FragTrap(){
	std::cout << "FragTrap " << _name << " destroyed" << std::endl;
}

void	FragTrap::highFivesGuys(void){
	std::cout << "\nFragTrap " << _name << " requests a highfive ;)" << std::endl;
}

