/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@students.42porto.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/01 11:51:10 by cmoura-p          #+#    #+#             */
/*   Updated: 2025/11/03 18:32:28 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AAnimal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"

/* int main()
{
	std::cout << "Creating Aindividual Dog and Cat:" << std::endl;
	const Animal* cao = new Dog();
	const Animal* gato = new Cat();

	std::cout << "\nDeleting Dog and Cat:" << std::endl;
	delete cao;
	delete gato;

	std::cout << "\nCreating an array of Animals:" << std::endl;
	const int size = 4;
	Animal* animals[size];

	for (int i = 0; i < size / 2; ++i)
		animals[i] = new Dog();
	for (int i = size / 2; i < size; ++i)
		animals[i] = new Cat();

	std::cout << "\nDeleting the array of Animals:" << std::endl;
	for (int i = 0; i < size; ++i)
		delete animals[i];

	std::cout << "\nTesting deep copy:" << std::endl;
	Cat original;
	original.setIdea(0, "Chase the cat");
	original.setIdea(1, "Bark at the postman");
	std::cout << "------------------------------------\n";
	Cat copyCat = original;
	copyCat.setIdea(0, "Sleep all day");

	std::cout << "Original idea[0]: " << original.getIdea(0) << std::endl;
	std::cout << "CopyCat idea[0]:     " << copyCat.getIdea(0) << std::endl;

	std::cout << "Original idea[1]: " << original.getIdea(1) << std::endl;
	std::cout << "CopyCat idea[1]:     " << copyCat.getIdea(1) << std::endl;

	// testes de Mariana

	return 0;
}
 */
int	main(void)
{
	std::cout << "\n----Basic test----" << std::endl;
	AAnimal const* d = new Dog();
	AAnimal const* c = new Cat();

	std::cout << "\n----Destruct heap allocated objects----" << std::endl;
	delete(d);
	delete(c);

	std::cout << "\n----Array test----" << std::endl;
	int const	arraySize = 4;
	AAnimal const* animal[arraySize];

	for (int i = 0; i < arraySize; i++)
	{
		if (i < arraySize / 2)
		{
			std::cout << i << std::endl;
			animal[i] = new Dog();
		}
		else
		{
			std::cout << i << std::endl;
			animal[i] = new Cat();
		}
	}

	std::cout << "\n----Make sound test----" << std::endl;
	for (int i = 0; i < arraySize; i++)
	{
		std::cout << i << std::endl;
		animal[i]->makeSound();
	}

	std::cout << "\n----Destruct array----" << std::endl;
	for (int i = 0; i < arraySize; i++)
	{
		std::cout << i << std::endl;
		delete(animal[i]);
	}

	std::cout << "\n----Deep copy test----" << std::endl;
	Cat	grumpy;
	grumpy.setIdea(0, "Frown at people");
	Cat	grumpyCopy(grumpy);
	std::cout << "***Original idea: " << grumpy.getIdea(0) << " -> " << grumpy.getBrainPtr() << std::endl;
	std::cout << "***Copy idea: " << grumpyCopy.getIdea(0) << " -> " << grumpyCopy.getBrainPtr() << std::endl;
	grumpyCopy.setIdea(0, "Hiss at people");
	std::cout << "***Modified copy idea: " << grumpyCopy.getIdea(0) << " -> " << grumpyCopy.getBrainPtr() << std::endl;
	std::cout << "***Original idea: " << grumpy.getIdea(0) << " -> " << grumpy.getBrainPtr() << std::endl;

	std::cout << "\n----Busy mind test----" << std::endl;
	Dog	milo;
	for (int i = 0; i < 100; i++)
		milo.setIdea(i, "Squirrel!");
	for(int i = 0; i < 100; i++)
		std::cout << "Milo's idea " << i << ": " << milo.getIdea(i) << std::endl;

	std::cout << "\n----Destruct stack-allocated objects----" << std::endl;
    // AAnimal a;  // ❌ isso não compila! (classe abstrata)

	return (0);
}
