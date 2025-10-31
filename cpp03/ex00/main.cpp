/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@students.42porto.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/25 18:18:40 by cmoura-p          #+#    #+#             */
/*   Updated: 2025/10/28 20:42:08 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

int main() {
	ClapTrap a("Rick");
	ClapTrap b("Willie");
	ClapTrap c("Claudia");

	a.attack("Willie");
	a.takeDamage(10);
	a.beRepaired(5); // Não vai funcionar, HP = 0

	b.takeDamage(5);
	b.beRepaired(3);
	b.attack("Claudia");

	c.takeDamage(12);
	c.attack("Rick");
	c.beRepaired(7);
	c.attack("Willie");
	return 0;
}
