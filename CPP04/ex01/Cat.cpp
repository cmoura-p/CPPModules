/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@students.42porto.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/01 18:21:35 by cmoura-p          #+#    #+#             */
/*   Updated: 2025/11/03 16:55:11 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "Cat.hpp"

Cat::Cat() : Animal(), brainC(new Brain()) {
	this->type = "Cat";
	std::cout << "Cat default Constructor called" << std::endl;
}

Cat::Cat(const Cat &other) : Animal(other), brainC(new Brain(*other.brainC)) {
	std::cout << "Cat copy Constructor called" << std::endl;
}

Cat &Cat::operator=(const Cat &rhs){
	if (this != &rhs){
		Animal::operator=(rhs);
		Brain *tmp = new Brain(*rhs.brainC);
		delete brainC;
		brainC = tmp;
//		this->type = rhs.type;
	}
	std::cout << "Cat copy assignment operator called" << std::endl;
	return (*this);
}

Cat::~Cat(){
	delete brainC;
	std::cout << "Cat Destructor called" << std::endl;
}

void Cat::makeSound() const{
	std::cout << type << " says: Miau 🐱" << std::endl;
}

void Cat::setIdea(int index, const std::string &idea){
	brainC->setIdea(index, idea);
}

std::string Cat::getIdea(int index) const{
	return (brainC->getIdea(index));
}

// just for checking pointer address
Brain const*	Cat::getBrainPtr(void) const
{
	return (this->brainC);
}
