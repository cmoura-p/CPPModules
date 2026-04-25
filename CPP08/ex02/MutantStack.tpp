/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MutantStack.tpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@students.42porto.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/20 19:30:49 by cmoura-p          #+#    #+#             */
/*   Updated: 2026/04/23 14:51:25 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "MutantStack.hpp"

template <typename T>
MutantStack<T>::MutantStack() {}

template <typename T>
MutantStack<T>::MutantStack(MutantStack const &other) {
    (void) other;
}

template <typename T>
MutantStack<T>& MutantStack<T>::operator=(MutantStack const &rhs) {
    (void) rhs;
    return (*this);
}

template <typename T>
MutantStack<T>::~MutantStack() {}

typedef typename std::stack<T>::container_type::iterator iterator;

typedef typename std::stack<T>::container_type::const_iterator const_iterator;

template <typename T>
	iterator begin() {}

template <typename T>
	iterator end() {}

template <typename T>
	const_iterator begin() const {}

	template <typename T>
	const_iterator end() const {}

