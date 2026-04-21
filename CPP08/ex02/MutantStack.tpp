/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MutantStack.tpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/20 19:30:49 by cmoura-p          #+#    #+#             */
/*   Updated: 2026/04/20 19:40:58 by cmoura-p         ###   ########.fr       */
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
