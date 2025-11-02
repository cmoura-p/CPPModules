/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@students.42porto.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/01 11:51:10 by cmoura-p          #+#    #+#             */
/*   Updated: 2025/11/02 15:08:12 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

int main() {
    const Animal* a = new Animal();
    const Animal* d = new Dog();
    const Animal* c = new Cat();

	const WrongAnimal* wa = new WrongAnimal();
	const WrongCat* wc = new WrongCat();

    std::cout << "\n";
    c->makeSound();
	d->makeSound();
    a->makeSound();
	wa->makeSound();
    wc->makeSound();

    std::cout << "\n";
	const WrongAnimal* wrong = new WrongCat();
	wrong->makeSound();  // ❌ O que acontece aqui?

	std::cout << "\nDeleting ...\n\n";
    delete a;
    delete d;
    delete c;
	delete wa;
	delete wc;
	delete wrong;
    return 0;
}


/*
int main()
{
	const Animal* a = new Animal();
	const Animal* d = new Dog();
	const Animal* c = new Cat();
	std::cout << d->getType() << " " << std::endl;
	std::cout << c->getType() << " " << std::endl;
	c->makeSound(); //will output the cat sound!
	d->makeSound();
	a->makeSound();
	delete a;
	delete d;
	delete c;
	return 0;
}
 */
