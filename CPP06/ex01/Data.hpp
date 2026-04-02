/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Data.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/02 18:26:10 by cmoura-p          #+#    #+#             */
/*   Updated: 2026/04/02 19:27:20 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef DATA_HPP
# define DATA_HPP

#include <string>

struct Data
{
	std::string	fruit;
	int			weight;

	Data(std::string const& newFruit, int newWeight);   // a string const& eh pra evitar copia desnecessaria
	void	setWeight(int newWeight);                   // sem isso, cada vez que o construtor fosse acionado
};                                                      // faria uma copia do nome, por isso passamos por referencia

#endif 