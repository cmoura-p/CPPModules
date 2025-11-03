/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@students.42porto.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/01 18:21:04 by cmoura-p          #+#    #+#             */
/*   Updated: 2025/11/03 15:07:12 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"

//Animal::Animal(std::string type): type("Animal marioli"){		(A)
Animal::Animal(): type("Animal marioli"){
	std::cout << "Animal default constructor called" << std::endl;
}

Animal::Animal(const Animal &other) : type(other.type) {
	std::cout << "Animal copy constructor called" << std::endl;
}

Animal &Animal::operator=(const Animal &rhs){
	if (this != &rhs)
		this->type = rhs.type;
	std::cout << "Animal copy assignment operator called" << std::endl;
	return (*this);
}

Animal::~Animal(){
	std::cout << "Animal destructor called" << std::endl;
}

void Animal::makeSound() const{
	std::cout << this->type << " says: Visse?" << std::endl;
}

std::string Animal::getType() const{
	return (this->type);
}

