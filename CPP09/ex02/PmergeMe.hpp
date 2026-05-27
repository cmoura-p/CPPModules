/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/21 11:08:01 by cmoura-p          #+#    #+#             */
/*   Updated: 2026/05/27 17:20:14 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PMERGEME_HPP
#define PMERGEME_HPP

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
        void printContainer(bool flag);
        void printTimingResults();

    public:
        PmergeMe();
        PmergeMe (const PmergeMe &other);
        PmergeMe& operator=(const PmergeMe &rhs);
        PmergeMe (const std::vector<int> &input);
        ~PmergeMe();
        
        void run();
        std::vector<size_t>	orderByJacobsthal(size_t n) const;
};

std::vector<int> parseInput(int argc, char **argv);


#endif

// Before: 3 5 9 7 4
// After: 3 4 5 7 9
// Time to process a range of 5 elements with std::[..] : 0.00031 us
// Time to process a range of 5 elements with std::[..] : 0.00014 us