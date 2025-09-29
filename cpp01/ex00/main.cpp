/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@students.42porto.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/15 17:20:03 by cmoura-p          #+#    #+#             */
/*   Updated: 2025/09/29 17:04:37 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int main()
{
	{
		Zombie *z = newZombie("HeapZ");
		z->announce();
		delete z;
	}
	{
		randomChump("StackZ");
	}
	return 0;
}
