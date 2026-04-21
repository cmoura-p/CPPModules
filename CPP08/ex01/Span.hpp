/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/20 08:53:57 by cmoura-p          #+#    #+#             */
/*   Updated: 2026/04/20 16:49:22 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SPAN_HPP
#define SPAN_HPP

#include <vector>
#include <algorithm>
#include <stdexcept>

class Span {
private:
	unsigned int 		_maxSize;
	std::vector<int>	_spanList;

public:
	Span(unsigned int N);
	Span(Span const &other);
	Span& operator=(Span const &rhs);
	~Span();

	void	addNumber(int num);
	int		shortestSpan() const;
	int		longestSpan()const;

	template <typename I>
		void addNumber(I first, I last)
		{
			size_t count = std::distance(first, last);

			if (_spanList.size() + count > _maxSize)
				throw std::logic_error("Span list is full");

			_spanList.insert(_spanList.end(), first, last);
		}
};

#endif
