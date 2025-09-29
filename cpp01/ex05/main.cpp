/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@students.42porto.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/28 19:09:38 by cmoura-p          #+#    #+#             */
/*   Updated: 2025/09/29 11:09:08 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "harl.hpp"

int main(void)
{
	Harl nonsence;

	std::cout << "----- Harl's senseless complaints -----" <<
	std::endl;
	nonsence.complain("DEBUG");
	nonsence.complain("INFO");
	nonsence.complain("WARNING");
	nonsence.complain("ERROR");

	std::cout << "------ Invalid complain -----" <<
	std::endl;
	nonsence.complain("NADA");
}
