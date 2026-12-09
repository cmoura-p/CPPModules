/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/01 13:18:59 by cmoura-p          #+#    #+#             */
/*   Updated: 2026/04/11 16:50:17 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"
#include <iostream>

// basic casting - string, char, int, float, double

int main(int argc, char **argv)
{
    if (argc != 2)
    {
        std::cout << "You need to input one parameter\n";
        return (1);
    }
    else
        ScalarConverter::convert(argv[1]);
    return (0);
}

