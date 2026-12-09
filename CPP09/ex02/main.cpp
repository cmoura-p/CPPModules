/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@students.42porto.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/21 11:07:37 by cmoura-p          #+#    #+#             */
/*   Updated: 2026/05/26 20:30:59 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PmergeMe.hpp"

int main(int argc, char **argv) {
    if (argc < 2) {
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
