/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@students.42porto.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/15 20:06:14 by cmoura-p          #+#    #+#             */
/*   Updated: 2025/09/15 20:23:29 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>

int main()
{
	std::string stringVLU = "HI THIS IS BRAIN";
	std::string *stringPTR = &stringVLU;
	std::string &stringREF = stringVLU;

	std::cout << "Memory address of string value....: " << &stringVLU << std::endl;
	std::cout << "Memory address of string pointer..: " << stringPTR << std::endl;
	std::cout << "Memory address of string reference: " << &stringREF << std::endl;

	std::cout << "Content info of string value....: " << stringVLU << std::endl;
	std::cout << "Content info of string pointer..: " << *stringPTR << std::endl;
	std::cout << "Content info of string reference: " << stringREF << std::endl;

}
