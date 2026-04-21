/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MutantStack.hpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/20 18:15:50 by cmoura-p          #+#    #+#             */
/*   Updated: 2026/04/20 19:45:03 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef MUTANTSTACK_HPP
#define MUTANTSTACK_HPP

/*
    std::stack nao expoe iterators, so permite
    push - pop - top
    (ele esconde um container interno)
    internamente ele usa std::deque<T> c;
    c eh o container real PROTECTED
    o objetvo desse codigo eh criar uma classe que herde de std::stack
*/

#include <stack>

template <typename T>
class MutantStack : public std::stack<T>{
public:
    MutantStack();
    MutantStack(MutantStack const &other);
    MutantStack& operator=(MutantStack const &rhs);
    ~MutantStack();

    typedef typename std::stack<T>::container_type::iterator it;
    typedef typename std::stack<T>::container_type::const_iterator const_it;

    it begin();
    it end();

    const_it begin() const;
    const_it end() const;
};

#include "MutantStack.tpp"

#endif