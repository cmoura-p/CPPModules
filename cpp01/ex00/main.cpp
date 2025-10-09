/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@students.42porto.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/15 17:20:03 by cmoura-p          #+#    #+#             */
/*   Updated: 2025/10/09 15:22:58 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int main()
{
	{
		Zombie *z = newZombie("ZombieH");
		z->announce();
		delete z;
	}
	{
		randomChump("ZombieS");
	}
	return 0;
}
