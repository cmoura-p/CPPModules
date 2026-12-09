/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@students.42porto.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/28 19:09:38 by cmoura-p          #+#    #+#             */
/*   Updated: 2025/10/05 19:21:05 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "harl.hpp"

int main(int argc, char **argv)
{
	Harl nonsence;

	std::cout << "----- Harl's senseless complaints -----" <<
	std::endl;

	if (argc != 2)
		std::cout << "Probably nothing went wrong this weekend" << std::endl;
	else
		nonsence.filter(argv[1]);
}
