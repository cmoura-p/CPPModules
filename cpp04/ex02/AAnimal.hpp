/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AAnimal.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@students.42porto.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/01 11:53:20 by cmoura-p          #+#    #+#             */
/*   Updated: 2025/11/03 17:53:11 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ANIMAL_HPP
#define ANIMAL_HPP

#include <iostream>

class AAnimal{
	protected:
		std::string type;

	public:
	//	Animal(std::string type);			(A)
		AAnimal();
		AAnimal(const AAnimal &other);
		AAnimal &operator=(const AAnimal &rhs);
		virtual ~AAnimal();

		virtual void makeSound() const = 0;
		std::string getType() const;
};

#endif
/*
Uma função virtual é uma função membro declarada em uma classe base usando a palavra-chave `virtual`
 e  redefinida (sobrescrita) na classe derivada. Funções virtuais permitem polimorfismo em tempo de
 execução, chamando a função correta por meio de um ponteiro ou referência da classe base.

Funções virtuais estão principalmente relacionadas à herança, permitindo que classes derivadas
 forneçam suas próprias implementações de funções da classe base.

Quando um objeto de uma classe derivada é excluído por meio de um ponteiro para a classe base,
 um destrutor virtual na classe base garante que os destrutores da classe derivada e da classe base
 sejam chamados, liberando todos os recursos com segurança.

O destrutor virtual é declarado usando a palavra-chave `virtual` na classe base.

Se uma classe possui alguma função virtual, seu destrutor também deve ser declarado como virtual.
Isso é crucial para a limpeza adequada em cenários polimórficos, especialmente ao lidar com
 memória dinâmica e herança.
*/
