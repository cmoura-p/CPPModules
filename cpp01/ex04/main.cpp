/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@students.42porto.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/24 16:55:09 by cmoura-p          #+#    #+#             */
/*   Updated: 2025/09/24 19:25:28 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <fstream>
#include <string>
#include "replaceContent.hpp"

int main(int argc, char **argv)
{
	size_t pos = 0;
	if (argc != 4)
	{
		std::cerr << "Not enough information to run the exercise!" << std::endl;
		std::cerr << "You must informe <filename> <s1> <s2>" << std::endl;
		return 1;
	}
	std::string fileName = argv[1];
	std::string s1 = argv[2];
	std::string s2 = argv[3];

	if (fileName.empty() || s1.empty() || s2.empty())
	{
		std::cerr << "There's one or more argument empty" <<std::endl;
		return 1;
	}
	replaceContent(fileName, s1, s2);
	return 0;
}
