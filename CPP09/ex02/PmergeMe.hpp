/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@students.42porto.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/21 11:08:01 by cmoura-p          #+#    #+#             */
/*   Updated: 2026/05/26 21:01:12 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PMERGEME_HPP
#define PMERGEME_HPP

// #include "PmergeMe.tpp"
#include <iostream>
#include <climits>
#include <cstdlib>
#include <vector>
#include <deque>

class PmergeMe {
    private:
        std::vector<int> _vec;
        std::deque<int> _deq;

        void fjVector(std::vector<int> &vec);
		void fjDeque(std::deque<int> &deq);

    public:
        PmergeMe();
        PmergeMe (const PmergeMe &other);
        PmergeMe& operator=(const PmergeMe &rhs);
        PmergeMe (const std::vector<int> &input);
        ~PmergeMe();

        void run();
};

std::vector<int> parseInput(int argc, char **argv);
std::vector<std::pair<int, int> > createPairs(const std::vector<int> &vec);
void printPair(std::vector<std::pair<int, int> > vec);

#endif
