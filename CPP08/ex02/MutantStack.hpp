/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MutantStack.hpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/20 18:15:50 by cmoura-p          #+#    #+#             */
/*   Updated: 2026/04/25 20:37:05 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef MUTANTSTACK_HPP
#define MUTANTSTACK_HPP

/*
    std::stack nao expoe iterators, so permite
    push - pop - top
    (ele esconde um container interno)
    internamente ele usa std::deque<T> c;
    c eh o container real - PROTECTED
    o objetvo desse codigo eh criar uma classe que herde de std::stack
*/

#include <stack>

template <typename T>
class MutantStack : public std::stack<T> {
	public:

		typedef typename std::stack<T>::container_type::iterator iterator;
		typedef typename std::stack<T>::container_type::const_iterator const_iterator;

		MutantStack();
		MutantStack(MutantStack const &other);
		MutantStack& operator=(MutantStack const &rhs);
		~MutantStack();


		iterator begin();
		iterator end();

		const_iterator begin() const;
		const_iterator end() const;
};

#include "MutantStack.tpp"

#endif
/* 
De uma forma simplificada assim eh a std::stack<T>
template <typename T, typename Container = std::deque<T> >
	class stack {
	protected:
    	Container c;
}; 
Quando voce instancia um objeto na classe MutantStack, voce faz:
	MutantStack<int> m;
	m.begin()
	detro da funcao begin temos o ponteiro oculto do objeto m
	como nossa classe MutantStack herdou de std::stack,
	m tambem tem um 'c' dentro dele
	
Agora vamos criar o iterator. Nao uma variavel mas um tipo iterator
	quando eu chamo as funcoes begin() e end() eu nao uso o tipo int nem void
	nem std::string porque elas tem de retornar um iterator
	std::stack<T>::container_type::iterator it cria uma variavel
	nos estamos criando um tipo, o typedef cria o alias para podermos usar a 
	palavra iterator
*/