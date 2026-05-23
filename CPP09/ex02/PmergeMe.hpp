/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/21 11:08:01 by cmoura-p          #+#    #+#             */
/*   Updated: 2026/05/23 19:00:58 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PMERGEME_HPP
#define PMERGEME_HPP

#include "PmergeMe.tpp"
#include <iostream>
#include <climits>
#include <cstdlib>
#include <vector>
#include <deque>

class PmergeMe {
    private:
        std::vector<int> _vec;
        std::deque<int> _deq;

        template <typename Container>
        void fordJohnson(Container &c);        
    public:
        PmergeMe();
        PmergeMe (const PmergeMe &other);
        PmergeMe& operator=(const PmergeMe &rhs);
        PmergeMe (const std::vector<int> &input);
        ~PmergeMe();
        
        void run();
};

std::vector<int> parseInput(int argc, char **argv);

#endif