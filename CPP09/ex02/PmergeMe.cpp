/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@students.42porto.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/21 11:08:14 by cmoura-p          #+#    #+#             */
/*   Updated: 2026/05/26 21:57:37 by cmoura-p         ###   ########.fr       */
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
	// print vector desordenado

	clock_t startTimingV = clock();
    fjVector(_vec);
	clock_t endTimingV =clock();

	clock_t startTimingD = clock();
    fjDeque(_deq);
	clock_t endTimingD =clock();

	double	vectorTime = static_cast<double>(endTimingV - startTimingV)
						/ CLOCKS_PER_SEC * 1000000;
	double	dequeTime = static_cast<double>(endTimingD - startTimingD)
						/ CLOCKS_PER_SEC * 1000000;

	// print vector ordenado
}

void PmergeMe::fjVector(std::vector<int> &vec) {
	if (vec.size() <= 1)
		return;

	std::vector< std::pair<int, int> >	pairs;
	std::vector<int>					mainChain;
	std::vector<int>					pend;

	bool itsodd = false;
	int lastnumber = 0;
	if (vec.size() % 2 != 0)
		itsodd = true;

    for (size_t i = 0; i < vec.size(); i+= 2) {
        int first = vec[i];
		int second = vec[i + 1];
		if (second > first)
		    pairs.push_back(std::make_pair(vec[i], vec[i+1]));
		else
			pairs.push_back(std::make_pair(vec[i+1], vec[i]));
    }
	if (itsodd)
		lastnumber = vec[i-1]
    // printPair();
}

void PmergeMe::fjDeque(std::deque<int> &deq) {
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
