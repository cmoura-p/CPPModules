/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/20 09:30:30 by cmoura-p          #+#    #+#             */
/*   Updated: 2026/04/20 17:36:21 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"

Span::Span(unsigned int N) : _maxSize(N) {}

Span::Span(Span const&other) : _maxSize(other._maxSize), _spanList(other._spanList) {}

Span& Span::operator=(Span const &rhs) {
	if (this != &rhs) {
		_maxSize = rhs._maxSize;
		_spanList = rhs._spanList;
	}
	return (*this);
}
Span::~Span() {}

void Span::addNumber(int num) {
	if (_spanList.size() >= _maxSize)
		throw std::logic_error("Got to the limit");
	_spanList.push_back(num);
}

int	Span::shortestSpan() const {

	if (_spanList.size() < 2)
		throw std::logic_error("Not enough members on the Span list");

	std::vector<int> tmp_spanList = _spanList;
	std::sort(tmp_spanList.begin(), tmp_spanList.end());

	int smallest = tmp_spanList[1] - tmp_spanList[0];
	for (size_t i = 0; i < tmp_spanList.size()-1 ; i++)
	{
		if (tmp_spanList[i + 1] - tmp_spanList[i] < smallest)
			smallest = tmp_spanList[i + 1] - tmp_spanList[i];
	}
	return (smallest);
}

int	Span::longestSpan() const {

	if (_spanList.size() < 2)
		throw std::logic_error("Not enough members on the Span list");

	int max = *std::max_element(_spanList.begin(), _spanList.end());
	int min = *std::min_element(_spanList.begin(), _spanList.end());

	return (max - min);
}
