/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@students.42porto.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/25 18:18:40 by cmoura-p          #+#    #+#             */
/*   Updated: 2025/10/26 19:32:23 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

int main() {
	ClapTrap a("Rick");
	ClapTrap b("Morty");
	ClapTrap c("Claudia");

	a.attack("Morty");
	b.takeDamage(5);
	b.beRepaired(3);

	b.attack("Claudia");
	a.takeDamage(10);
	a.beRepaired(5); // Não vai funcionar, HP = 0
	c.takeDamage(9);
	c.attack("Rick");

	return 0;
}
