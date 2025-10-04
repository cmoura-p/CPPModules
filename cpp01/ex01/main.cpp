/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@students.42porto.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/15 17:20:03 by cmoura-p          #+#    #+#             */
/*   Updated: 2025/10/04 18:21:16 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int main()
{
	int N = 7;
	Zombie *hordeZ = zombieHorde(N, "Horde of Zombies");
	if (hordeZ)
	{
		for (int i = 0; i < N; i++)
			hordeZ[i].announce();

		delete[] hordeZ;
	}
	return 0;
}
