/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/21 11:08:14 by cmoura-p          #+#    #+#             */
/*   Updated: 2026/05/24 19:07:07 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PmergeMe.hpp"

PmergeMe::PmergeMe() {}

//PmergeMe::PmergeMe (const PmergeMe &other) : _vec(other._vec), _deq(other._deq) {}
PmergeMe::PmergeMe (const PmergeMe &other) : _vec(other._vec) {}

PmergeMe& PmergeMe::operator=(const PmergeMe &rhs) {
    if (this != &rhs) {
        this->_vec = rhs._vec;
//        this->_deq = rhs._deq;
    }
    return (*this);
}

PmergeMe::PmergeMe(const std::vector<int> &input){
    _vec = input;
//    _deq = std::deque<int>(input.begin(), input.end());
}

PmergeMe::~PmergeMe() {}

void PmergeMe::run() {
    std::vector<std::pair<int, int> > pairs = createPairs(_vec);
    fordJohnson(pairs);
//    fordJohnson(_deq);
}

void PmergeMe::fordJohnson(std::vector<std::pair<int, int> > p) {
    for (size_t i = 0; i < p.size(); i++) {
        int temp = p[i].first;
        if (p[i].first > p[i].second) {
            p[i].first = p[i].second;
            p[i].second = temp;
        }
    }
    printPair(p);       
}

std::vector<std::pair<int, int> > createPairs(const std::vector<int> &vec) {
    // aqui crio os pares
    std::vector <std::pair<int, int> > pairs;
    for (size_t i = 0; i+1 < vec.size(); i += 2) {
        pairs.push_back(std::make_pair(vec[i], vec[i + 1]));
    }
    return (pairs);    
}
std::vector<int> parseInput(int argc, char **argv) {
    std::vector<int> input;
    for (int i = 1; i < argc; i++) {
        char *end;
        long num = std::strtol(argv[i], &end, 10);
        if (*end != '\0')
            throw std::runtime_error("Invalid input");
            // TODO num <= 0
        if (num < 0 || num > INT_MAX)
            throw std::runtime_error("Invalid number");   
        
        input.push_back(static_cast<int>(num));
    }
    return input;
}
    
void printPair(std::vector<std::pair<int, int> > p) {
    for (size_t i = 0; i < p.size(); i++) 
        std::cout << '{' << p[i].first << ',' << p[i].second << '}' << std::endl;;
}
