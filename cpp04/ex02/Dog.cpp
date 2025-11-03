/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@students.42porto.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/01 18:21:56 by cmoura-p          #+#    #+#             */
/*   Updated: 2025/11/03 18:16:32 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

//Dog::Dog() : Animal("Dog"), brainD(new Brain()){			(A)
Dog::Dog() : AAnimal(), brainD(new Brain()) {
	type = "Dog";
	std::cout << "Dog default Constructor called" << std::endl;
}

Dog::Dog(const Dog &other) : AAnimal(other), brainD(new Brain(*other.brainD)) {
//	this->type = other.type;    (desnecessario pq cto de copia Animal ja fazo papel)
	std::cout << "Dog copy Constructor called" << std::endl;
}

Dog &Dog::operator=(const Dog &rhs){
	if (this != &rhs){
		AAnimal::operator=(rhs);
//		this->type = rhs.type; (desnecessario. idem ao cto de copia Animal)
		Brain *tmp = new Brain(*rhs.brainD);
// 		safer to create a tmp before deleting brainD
//		delete old brainD
		delete brainD;
//		copy from tmp wich is the new one
		brainD = tmp;
	}
	std::cout << "Dog copy assignment operator called" << std::endl;
	return (*this);
}

Dog::~Dog(){
	delete brainD;
	std::cout << "Dog Destructor called" << std::endl;
}

void Dog::makeSound() const{
	std::cout << type << " says: Auau 🐶" << std::endl;
}

void Dog::setIdea(int index, const std::string &idea){
	brainD->setIdea(index, idea);
}
std::string Dog::getIdea(int index) const{
	return (brainD->getIdea(index));
}
