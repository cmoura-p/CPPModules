/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@students.42porto.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/25 18:18:40 by cmoura-p          #+#    #+#             */
/*   Updated: 2025/10/31 11:51:53 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"

int main() {
	ClapTrap aCT("Rick");
	ClapTrap bCT("Willie");
	ClapTrap cCT("Marco");

	aCT.attack("Willie");
	aCT.takeDamage(10);
	aCT.beRepaired(5);

	bCT.takeDamage(5);
	bCT.beRepaired(3);
	bCT.attack("Marco");

	cCT.takeDamage(12);
	cCT.attack("Rick");
	cCT.beRepaired(7);
	cCT.attack("Willie");

	std::cout << "-------------------------------------------------------------------\n";

	ScavTrap aST("Fatima");
	ScavTrap bST("Alessandra");
	ScavTrap cST("Claudia");
	std::cout << std::endl;

	aST.attack("Willie");
	aST.takeDamage(10);
	aST.beRepaired(5);
	std::cout << std::endl;
	aST.guardGate();
	std::cout << std::endl;

	bST.takeDamage(5);
	bST.beRepaired(3);
	bST.attack("Claudia");
	std::cout << std::endl;
	bST.guardGate();
	std::cout << std::endl;

	cST.takeDamage(12);
	cST.attack("Rick");
	cST.beRepaired(7);
	cST.attack("Marco");
	std::cout << std::endl;
	cST.guardGate();
	std::cout << std::endl;

	bCT.takeDamage(4);
	bCT.beRepaired(9);
	bCT.attack("Alessandra");
	std::cout << std::endl;

	return 0;
}

