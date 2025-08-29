/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   megaphone.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@students.42porto.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/29 13:00:13 by cmoura-p          #+#    #+#             */
/*   Updated: 2025/08/29 15:12:23 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include <cctype>

int	main(int argc, char **argv)
{
	if (argc == 1)
		std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << std::endl;
	else
	{
		int i = 1;
		while (i < argc)
		{
			std::string str(argv[i]);
			std::string::size_type j = 0;
			while (j < str.length())
			{
				if (str[j] >= 'a' && str[j] <= 'z')
					str[j] = str[j] - 32;
				j++;
			}
			std::cout << str << ' ';
			i++;
		}
		std::cout << std::endl;
	}
	return 0;
}
