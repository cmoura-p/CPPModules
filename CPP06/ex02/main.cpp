/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/04 18:49:15 by cmoura-p          #+#    #+#             */
/*   Updated: 2026/04/04 18:59:17 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Base.hpp"
#include <iostream>
#include <cstdlib>
#include <ctime>

int	main(void)
{
	std::srand(std::time(NULL));

    for (int i = 0 ; i < 15; i++)
    {
        Base	*p = generate();
        std::cout << "By pointer" << std::endl;
        identify(p);
        std::cout << "By reference" << std::endl;
        identify(*p);
        delete (p);
    }
	return (0);
}