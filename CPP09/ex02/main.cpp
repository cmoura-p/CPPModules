/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/21 11:07:37 by cmoura-p          #+#    #+#             */
/*   Updated: 2026/05/21 14:19:07 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PmergeMe.hpp"

int main(int argc, char **argv) {
    if (argc <= 2) {
        std::cout << "Not enougth parameters";
        return 1;
    }
    
    std::vector<int> input = parseInput(argc, argv);
    
    PmergeMe sorter(input);
    
    sorter.run();
}