/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@students.42porto.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/25 18:18:40 by cmoura-p          #+#    #+#             */
/*   Updated: 2025/11/01 11:43:58 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "FragTrap.hpp"

int main() {
	std::cout << "-------------------------------------------------------------------only ClapTrap\n";
	ClapTrap aCT("Rick");
	ClapTrap bCT("Willie");
	ClapTrap cCT("Marco");
	std::cout << "\n";
	aCT.attack("Willie");
	aCT.takeDamage(10);
	aCT.beRepaired(5);
	std::cout << "\n";
	bCT.takeDamage(5);
	bCT.beRepaired(3);
	bCT.attack("Marco");
	std::cout << "\n";
	cCT.takeDamage(12);
	cCT.attack("Rick");
	cCT.beRepaired(7);
	cCT.attack("Willie");

	std::cout << "-------------------------------------------------------------------now, FragTrap\n";

	FragTrap aST("Fatima");
	FragTrap bST("Alessandra");
	FragTrap cST("Claudia");
	std::cout << std::endl;

	aST.attack("Willie");
	aST.takeDamage(10);
	aST.beRepaired(5);
	aST.highFivesGuys();
	std::cout << std::endl;

	bST.takeDamage(5);
	bST.beRepaired(3);
	bST.attack("Claudia");
	bST.highFivesGuys();
	std::cout << std::endl;

	cST.takeDamage(12);
	cST.attack("Rick");
	cST.beRepaired(7);
	cST.attack("Marco");
	cST.highFivesGuys();
	std::cout << std::endl;

	bCT.takeDamage(4);
	bCT.beRepaired(9);
	bCT.attack("Alessandra");
	std::cout << std::endl;

	std::cout << "-----------------------------------------------------------------Another test\n";
	std::cout << "Creating an object after an existing one\n";
	FragTrap xyz(bST);
	xyz.highFivesGuys();
	xyz.takeDamage(12);
	xyz.attack("Rick");
	xyz.beRepaired(7);
	return 0;
}

