/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AAnimal.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@students.42porto.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/01 18:21:04 by cmoura-p          #+#    #+#             */
/*   Updated: 2025/11/03 17:50:46 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AAnimal.hpp"

//Animal::Animal(std::string type): type("Animal marioli"){		(A)
AAnimal::AAnimal(): type("AAnimal marioli"){
	std::cout << "AAnimal default constructor called" << std::endl;
}

AAnimal::AAnimal(const AAnimal &other) : type(other.type) {
	std::cout << "AAnimal copy constructor called" << std::endl;
}

AAnimal &AAnimal::operator=(const AAnimal &rhs){
	if (this != &rhs)
		this->type = rhs.type;
	std::cout << "AAnimal copy assignment operator called" << std::endl;
	return (*this);
}

AAnimal::~AAnimal(){
	std::cout << "AAnimal destructor called" << std::endl;
}

void AAnimal::makeSound() const{
	std::cout << this->type << " says: Visse?" << std::endl;
}

std::string AAnimal::getType() const{
	return (this->type);
}

