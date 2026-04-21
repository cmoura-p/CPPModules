/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/20 10:56:29 by cmoura-p          #+#    #+#             */
/*   Updated: 2026/04/20 17:58:47 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"
#include <iostream>
#include <list>

int	main(void)
{
	try
	{
		std::cout << "\n1st Test-Basics\n" << std::endl;
		std::cout << "---------\n" << std::endl;

		Span basics = Span(7);

		basics.addNumber(16);	// 6-9-11-16-17-42-62
		basics.addNumber(62);
		basics.addNumber(6);	// 62-6
		basics.addNumber(42);
		basics.addNumber(17);
		basics.addNumber(9);
		basics.addNumber(11);

		std::cout << basics.shortestSpan() << std::endl;
		std::cout << basics.longestSpan() << std::endl;
	}
	catch(std::exception const& e)
	{
		std::cout << e.what() << '\n';
	}
	
	try
	{
		std::cout << "\n2nd Test-Overflow\n" << std::endl;
		std::cout << "---------\n" << std::endl;
		
		Span Overflow(3);

		Overflow.addNumber(6);
		Overflow.addNumber(3);
		Overflow.addNumber(17);
		Overflow.addNumber(9);
	}
	catch(std::exception const& e)
	{
		std::cout << "Error: " << e.what() << '\n';
	}
	try
	{
		std::cout << "\n3rd Test-one number\n" << std::endl;
		std::cout << "---------\n" << std::endl;
		
		Span number(3);

		number.addNumber(7);

		std::cout << number.shortestSpan() << std::endl;
		std::cout << number.longestSpan() << std::endl;
	}
	catch(std::exception const& e)
	{
		std::cout << "Error: " << e.what() << '\n';
	}
	try
	{
		std::cout << "\n4th Test-10000 values\n" << std::endl;
		std::cout << "---------\n" << std::endl;
		
		Span sp(10000);

		for (int i = 0; i < 10000; i++)
			sp.addNumber(i * 2);

		std::cout << sp.shortestSpan() << std::endl;
		std::cout << sp.longestSpan() << std::endl;
	}
	catch(std::exception const& e)
	{
		std::cout << "Error: " << e.what() << '\n';
	}

	std::srand(time(NULL));

 	try
	{
		std::cout << "\n5th Test-Range VECTOR\n" << std::endl;
		std::cout << "---------\n" << std::endl;
		
		int const N = 10000;
		std::vector<int> tmp(N);
		std::generate(tmp.begin(), tmp.end(), std::rand);

		Span rv(N);
		rv.addNumber(tmp.begin(), tmp.end());

		std::cout << rv.shortestSpan() << std::endl;
		std::cout << rv.longestSpan() << std::endl;
	}
	catch(std::exception const& e)
	{
		std::cout << "Error: " << e.what() << '\n';
	}
	
    try
    {
        std::cout << "\n6th Test-Range LIST]\n" << std::endl;
		std::cout << "---------\n" << std::endl;
		
        const int N = 10000;
        std::list<int> tmp;
        for (int i = 0; i < N; ++i)
            tmp.push_back(i * 2);

        Span rl(N);
        rl.addNumber(tmp.begin(), tmp.end());

        std::cout << rl.shortestSpan() << std::endl;
        std::cout << rl.longestSpan()  << std::endl;
    }
    catch(std::exception const& e)
    {
        std::cout << "Error: " << e.what() << '\n';
    }

	return (0);
}
