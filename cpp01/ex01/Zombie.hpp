/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@students.42porto.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/15 17:20:44 by cmoura-p          #+#    #+#             */
/*   Updated: 2025/09/15 19:46:32 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ZOMBIE_HPP
#define ZOMBIE_HPP

#include <iostream>
#include <string>

class Zombie
{
private:
	std::string Name;

public:
	Zombie()
	{}

	~Zombie()
	{
		std::cout << Name << " is destroyed" << std::endl;
	}

	void announce(void);
	void setName(std::string name);

};

Zombie *zombieHorde(int N, std::string name );


#endif

