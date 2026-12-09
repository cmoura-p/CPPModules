/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/01 13:18:59 by cmoura-p          #+#    #+#             */
/*   Updated: 2026/04/09 19:57:55 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Serializer.hpp"
#include "Data.hpp"
#include <iostream>

// serializing e deserializing
// (ponteiro -> raw / raw -> ponteiro)

int main(void)
{
	Data	fruitV("Melancia", 8);
	Data*	fruitVPtr = &fruitV;

	std::cout << "\nOriginal pointer" << std::endl;
	std::cout << "Memory address: "<< fruitVPtr << std::endl;
	std::cout << "Fruit name: "<< fruitV.fruit << std::endl;
	std::cout << "Fruit weight: "<< fruitV.weight << std::endl;
		
	uintptr_t	fruitVSerialized = Serializer::serialize(&fruitV);
	Data*		fruitVDeserialized = Serializer::deserialize(fruitVSerialized);

	std::cout << std::endl;
	std::cout << "Serialized pointer" << std::endl;
	std::cout << "Raw uintptr_t: " << fruitVSerialized << std::endl;

	std::cout << std::endl;
	std::cout << "Deserialized raw" << std::endl;
	std::cout << "Memory address: " << fruitVDeserialized << std::endl;
	std::cout << "Fruit name: " << fruitVDeserialized->fruit << std::endl;
	std::cout << "Fruit weight: " << fruitVDeserialized->weight << std::endl;

	std::cout << std::endl;
	std::cout << "Test: modify weight of object" << std::endl;
	fruitVPtr->setWeight(15);
	std::cout << "Check Object's new weight: " << fruitVPtr->weight << std::endl;
	std::cout << "Check Deserialized pointer's weight: " << fruitVDeserialized->weight << std::endl;
	
	
	std::cout << std::endl;
	std::cout << "Final Result" << std::endl;
	if (fruitVPtr == fruitVDeserialized)
		std::cout << "Weight has changed in Deserialized pointer as well" << std::endl;
	else
		std::cout << "Original pointer != Deserialized pointer" << std::endl;
	return (0);
}

