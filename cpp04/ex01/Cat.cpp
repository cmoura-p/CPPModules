/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@students.42porto.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/01 18:21:35 by cmoura-p          #+#    #+#             */
/*   Updated: 2025/11/02 17:45:38 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "Cat.hpp"

Cat::Cat() {
	this->type = "Cat";
	std::cout << "Cat Constructor called" << std::endl;
}

Cat::Cat(const Cat &other) : Animal(other){
	std::cout << "Cat copy Constructor called" << std::endl;
}

Cat &Cat::operator=(const Cat &rhs){
	if (this != &rhs)
		this->type = rhs.type;
	std::cout << "Cat copy assignment operator called" << std::endl;
	return (*this);
}

Cat::~Cat(){
	std::cout << "Cat Destructor called" << std::endl;
}

void Cat::makeSound() const{
	std::cout << type << " says: Miau 🐱" << std::endl;
}

void Cat::setIdea(int index, const std::string &idea){
	this->brainC->setIdea(index, idea);
}

std::string Cat::getIdea(int index) const{
	return (this->brainC->getIdea(index));
}

