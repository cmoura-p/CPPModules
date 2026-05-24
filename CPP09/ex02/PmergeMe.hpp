/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/21 11:08:01 by cmoura-p          #+#    #+#             */
/*   Updated: 2026/05/24 19:06:19 by cmoura-p         ###   ########.fr       */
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
//        std::deque<int> _deq;

        void fordJohnson(std::vector<std::pair<int, int> > vec);
  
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