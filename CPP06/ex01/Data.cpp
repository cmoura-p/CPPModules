/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Data.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/02 18:27:40 by cmoura-p          #+#    #+#             */
/*   Updated: 2026/04/02 19:07:24 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Data.hpp"

Data::Data(std::string const& newFruit, int newWeight) : fruit(newFruit), weight(newWeight) {}

void	Data::setWeight(int newWeight)
{
	this->weight = newWeight;
}