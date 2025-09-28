/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   replaceStream.cpp                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@students.42porto.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/24 19:22:40 by cmoura-p          #+#    #+#             */
/*   Updated: 2025/09/28 18:55:53 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "replaceStream.hpp"

bool	replaceStream(std::ifstream &fileIn, const std::string &fileName, const std::string &s1, const std::string &s2)
{
	// criando o filename do arquivo de saida
	std::ofstream fileOut((fileName + ".replace").c_str());
	if (!fileOut)
	{
		std::cerr << "Error: " << fileName << ".replace - "
					<< strerror(errno) << std::endl;
		return false;
	}
	// lendo todo o conteudo para content
	std::istreambuf_iterator<char> begin(fileIn);
	std::istreambuf_iterator<char> end;
	std::string content(begin, end);
	fileIn.close();

	// Substituindo s1 por s2
	std::string result;
	size_t pos = 0;
	size_t found;
	while ((found = content.find(s1, pos)) != std::string::npos)
	{
		result.append(content, pos, found - pos);
		result.append(s2);
		pos = found + s1.length();
	}
	if (pos == 0)
		std::cout << "No matches found" << std::endl;
	result.append(content, pos, std::string::npos);

	// Gravar no arquivo de saída
	fileOut << result;
	fileOut.close();
	return true;
}

