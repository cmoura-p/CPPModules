/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/21 11:08:14 by cmoura-p          #+#    #+#             */
/*   Updated: 2026/05/27 18:20:45 by cmoura-p         ###   ########.fr       */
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
    bool after = false;
    printContainer(after);
    after = true;
    
	clock_t startTimingV = clock();
    fjVector(_vec);
	clock_t endTimingV =clock();
    printContainer(after);
    
	clock_t startTimingD = clock();
    fjDeque(_deq);
	clock_t endTimingD =clock();
    
	double	vectorTime = static_cast<double>(endTimingV - startTimingV)
            / CLOCKS_PER_SEC * 1000000;
	double	dequeTime = static_cast<double>(endTimingD - startTimingD)
            / CLOCKS_PER_SEC * 1000000;
    
    std::cout << std::endl;
    std::cout << "Time to process a range of " << _vec.size() << 
            " elements with std::vector<int> : " << vectorTime << " us" << std::endl;
    std::cout << "Time to process a range of " << _vec.size() << 
            " elements with std::deque<int> : " << dequeTime << " us" << std::endl;
}

void PmergeMe::fjVector(std::vector<int> &vec) {
	if (vec.size() <= 1)
		return;

	std::vector< std::pair<int, int> >	pairs;
	std::vector<int>					mainChain;
	std::vector<int>					pend;

	bool itsodd = false;
	int lastNum = 0;

    for (size_t i = 0; i < vec.size(); i+= 2) {
        if (i+1 < vec.size()) {
            int first = vec[i];
            int second = vec[i + 1];
            if (second > first)
                pairs.push_back(std::make_pair(vec[i], vec[i+1]));
            else
                pairs.push_back(std::make_pair(vec[i+1], vec[i]));
        }
        else {
            lastNum = vec[i];
            itsodd = true;
        }
    }

    for (size_t i = 0; i < pairs.size(); i++)
	{
		mainChain.push_back(pairs[i].second);
		pend.push_back(pairs[i].first);
	}
    
    fjVector(mainChain);
    
    std::vector<size_t> ordered = orderByJacobsthal(pend.size());

    for (size_t i = 0; i < ordered.size(); ++i) {
		int	number = pend[ordered[i]];
		std::vector<int>::iterator	pos = std::lower_bound(mainChain.begin(), mainChain.end(), number);
		mainChain.insert(pos, number);
	}

	if (itsodd)	{
		std::vector<int>::iterator	pos = std::lower_bound(mainChain.begin(), mainChain.end(), lastNum);
		mainChain.insert(pos, lastNum);
	}
	vec = mainChain;
}

void PmergeMe::fjDeque(std::deque<int> &deq) {
	if (deq.size() <= 1)
		return;

	std::deque< std::pair<int, int> >	pairs;
	std::deque<int>					mainChain;
	std::deque<int>					pend;

	bool itsodd = false;
	int lastNum = 0;

    for (size_t i = 0; i < deq.size(); i+= 2) {
        if (i+1 < deq.size()) {
            int first = deq[i];
            int second = deq[i + 1];
            if (second > first)
                pairs.push_back(std::make_pair(deq[i], deq[i+1]));
            else
                pairs.push_back(std::make_pair(deq[i+1], deq[i]));
        }
        else {
            lastNum = deq[i];
            itsodd = true;
        }
    }

    for (size_t i = 0; i < pairs.size(); i++)
	{
		mainChain.push_back(pairs[i].second);
		pend.push_back(pairs[i].first);
	}

    fjDeque(mainChain);
    
    std::vector<size_t> ordered = orderByJacobsthal(pend.size());

    for (size_t i = 0; i < ordered.size(); ++i) {
		int	number = pend[ordered[i]];
		std::deque<int>::iterator	pos = std::lower_bound(mainChain.begin(), mainChain.end(), number);
		mainChain.insert(pos, number);
	}

	if (itsodd)	{
		std::deque<int>::iterator	pos = std::lower_bound(mainChain.begin(), mainChain.end(), lastNum);
		mainChain.insert(pos, lastNum);
	}
	deq = mainChain;
}

std::vector<size_t>	PmergeMe::orderByJacobsthal(size_t n) const
{
	std::vector<size_t>	order;

	if (n == 0)
		return (order);

	std::vector<size_t>	jacobNum;
	jacobNum.push_back(0);
	jacobNum.push_back(1);

	while (jacobNum.back() < n)
	{
		size_t size = jacobNum.size();
		jacobNum.push_back(jacobNum[size - 1] + 2 * jacobNum[size - 2]);
	}

	size_t	prev = 0;

	for (size_t i = 1; i < jacobNum.size(); ++i)
	{
		size_t	curr = jacobNum[i];
		if (curr > n)
			curr = n;

		for (size_t j = curr; j > prev; --j)
			order.push_back(j - 1);

		prev = curr;
		if (curr == n)
			break ;
	}
	return (order);
}

void PmergeMe::printContainer(bool after) {
    std::cout << std::endl;
    if (after)
        std::cout << "After: ";
    else
        std::cout << "Before: ";
        
    for (size_t i = 0; i < _vec.size(); i++)
        std::cout << _vec[i] << ' ';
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
