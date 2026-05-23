/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/21 11:08:14 by cmoura-p          #+#    #+#             */
/*   Updated: 2026/05/23 18:58:37 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PmergeMe.hpp"

PmergeMe::PmergeMe() {}

PmergeMe::PmergeMe (const PmergeMe &other) : _vec(other._vec), _deq(other._deq) {}

PmergeMe& PmergeMe::operator=(const PmergeMe &rhs) {
    if (this != &rhs) {
        this->_vec = rhs._vec;
        this->_deq = rhs._deq;
    }
    return (*this);
}

PmergeMe::PmergeMe(const std::vector<int> &input){
    _vec = input;
    _deq = std::deque<int>(input.begin(), input.end());
}

PmergeMe::~PmergeMe() {}

void PmergeMe::run() {
    
    fordJohnson(_vec);
    fordJohnson(_deq);
}

std::vector<int> parseInput(int argc, char **argv) {
    std::vector<int> input;
    for (int i = 1; i < argc; i++) {
        char *end;
        long num = std::strtol(argv[i], &end, 10);
        if (*end != '\0')
            throw std::runtime_error("Invalid input");
            
        if (num < 0 || num > INT_MAX)
            throw std::runtime_error("Invalid number");   
        
        input.push_back(static_cast<int>(num));
    }
    return input;
}
    