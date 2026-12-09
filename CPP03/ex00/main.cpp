/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@students.42porto.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/25 18:18:40 by cmoura-p          #+#    #+#             */
/*   Updated: 2025/11/01 15:26:05 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

int main() {
	ClapTrap a("Rick");
	ClapTrap b("Willie");
	ClapTrap c("Claudia");
	std::cout << std::endl;
	a.attack("Willie");
	a.takeDamage(10);
	a.beRepaired(5);
	std::cout << std::endl;
	b.takeDamage(5);
	b.beRepaired(3);
	b.attack("Claudia");
	std::cout << std::endl;
	c.takeDamage(12);
	c.attack("Rick");
	c.beRepaired(7);
	c.attack("Willie");
	std::cout << std::endl;
	return 0;
}
