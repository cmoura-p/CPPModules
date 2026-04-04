/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Serializer.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/01 13:07:30 by cmoura-p          #+#    #+#             */
/*   Updated: 2026/04/04 15:01:46 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Serializer.hpp"

Serializer::Serializer() {}
Serializer::Serializer(Serializer const &other) {
    (void)other;
}
Serializer& Serializer::operator=(const Serializer &rhs) {
    (void)rhs;
    return (*this);
}
Serializer::~Serializer() {}

uintptr_t	Serializer::serialize(Data *ptr)    // transformar um objeto em uma forma de representacao numerica 
{                                               // que pode ser armazenada ou transmitida.
	return (reinterpret_cast<uintptr_t>(ptr));  // recebe um ponteiro e devolve um "raw" tipo uintptr_t
}

Data*	Serializer::deserialize(uintptr_t raw)  // processo inverso
{                                               // tem que receber um raw e devolve um ponteiro
	return (reinterpret_cast<Data *>(raw));
}