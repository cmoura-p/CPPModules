/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@students.42porto.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/01 11:53:20 by cmoura-p          #+#    #+#             */
/*   Updated: 2025/11/01 18:18:39 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ANIMAL_HPP
#define ANIMAL_HPP

#include <iostream>

class Animal{
	protected:
		std::string type;

	public:
		Animal();
		Animal(const Animal &other);
		Animal &operator=(const Animal &rhs);
		virtual ~Animal();

		virtual void makeSound() const;
		std::string getType() const;

};

#endif

//	virtual method asks for virtual destructor. Without virtual, only the base class destructor (Animal)
//	would run — which could cause resource leaks or undefined behavior for derived classes.
//	Adding virtual keyword will make the resolution of the function call dynamic.
//	Dynamic dispatch means the resolution will be done during the execution (runtime resolution/runtime polymorphism),
//	not during compiling (static binding: the base class method is called, even if the object is of the derived class)

//	O método virtual exige um destrutor virtual. Sem o virtual, apenas o destrutor da classe base (Animal)
//	seria executado — o que poderia causar vazamentos de recursos ou comportamento indefinido para as classes derivadas.
//	Adicionar a palavra-chave virtual tornará a resolução da chamada de função dinâmica.
//	Despacho dinâmico significa que a resolução será feita durante a execução (resolução em tempo de
//	execução/polimorfismo em tempo de execução), não durante a compilação (vinculação estática: o método da classe base
//	é chamado, mesmo que o objeto seja da classe derivada).
