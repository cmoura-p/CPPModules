/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/21 11:07:37 by cmoura-p          #+#    #+#             */
/*   Updated: 2026/05/24 18:45:12 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PmergeMe.hpp"

// TODO conferir o subject para um parametro
int main(int argc, char **argv) {
    if (argc <= 2) {
        std::cerr << "Not enougth parameters\n";
        return 1;
    }
    
    try {
        std::vector<int> input = parseInput(argc, argv);
        PmergeMe sorter(input);
        sorter.run();   
    }
    
    catch (const std::exception &e) {
        std::cerr << e.what() << std::endl;
    }
    return 0;
}