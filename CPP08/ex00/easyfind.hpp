/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   easyfind.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/15 17:30:20 by cmoura-p          #+#    #+#             */
/*   Updated: 2026/05/11 15:49:19 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef EASYFIND_HPP
#define EASYFIND_HPP

#include <stdexcept>

template <typename T>
typename T::iterator easyfind(T& container, int value) {
	typename T::iterator it = container.begin();

	while (it != container.end())
	{
		if (*it == value)
			return (it);
		++it;
	}

	throw std::out_of_range("value not found");
}
#endif

/*

#include <algorithm> (precisa se for usar o find)

template <typename T>
typename T::iterator easyfind(T& container, int value) {
	typename T::iterator it = std::find(container.begin(), container.end(), value);
	if (it != container.end())
		return it;
	throw std::out_of_range("Value not found");

*/


/*  Containers - estrutura de dados com comportamento definido
        std::vector → array dinâmico
        std::list → lista duplamente ligada
        std::deque → tipo híbrido
        std::map → árvore (chave → valor)
        std::set → conjunto ordenado
	Container adapter (nao eh completo)
		std::stack → pilha

    Iterators - Nao eh indice,eh uma abstracao de ponteiro
                um objeto que representa uma posicao dentro de um container

    Algorithms - Sao funções genéricas que operam sobre ranges de iterators
*/
