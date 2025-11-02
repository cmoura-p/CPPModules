/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@students.42porto.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/01 18:21:56 by cmoura-p          #+#    #+#             */
/*   Updated: 2025/11/02 17:44:52 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

Dog::Dog(){
	this->type = "Dog";
	std::cout << "Dog Constructor called" << std::endl;
}

Dog::Dog(const Dog &other) : Animal(other){
	std::cout << "Dog copy Constructor called" << std::endl;
}

Dog &Dog::operator=(const Dog &rhs){
	if (this != &rhs)
		this->type = rhs.type;
	std::cout << "Dog copy assignment operator called" << std::endl;
	return (*this);
}

Dog::~Dog(){
	std::cout << "Dog Destructor called" << std::endl;
}

void Dog::makeSound() const{
	std::cout << type << " says: Auau 🐶" << std::endl;
}

void Dog::setIdea(int index, const std::string &idea){
	this->brainD->setIdea(index, idea);
}
std::string Dog::getIdea(int index) const{
	return (this->brainD->getIdea(index));
}


