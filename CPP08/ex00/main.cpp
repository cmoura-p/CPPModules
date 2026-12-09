/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/15 17:30:06 by cmoura-p          #+#    #+#             */
/*   Updated: 2026/05/11 15:53:47 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <vector>
#include <list>
#include "easyfind.hpp"

int main()
{
    std::vector<int> v;
    v.push_back(10);
    v.push_back(15);
    v.push_back(20);
	v.push_back(25);
	v.push_back(30);

    try
    {
        std::vector<int>::iterator it = easyfind(v, 20);
        std::cout << "Found in vector: " << *it << std::endl;
    }
    catch (const std::exception& e)
    {
        std::cout << "In vector " << e.what() << std::endl;
    }

    std::list<int> l;
    l.push_back(1);
    l.push_back(2);
    l.push_back(3);
	l.push_back(4);
	l.push_back(5);

    try
    {
        std::list<int>::iterator it = easyfind(l, 300);
        std::cout << "Found in list: " << *it << std::endl;
    }
    catch (const std::exception& e)
    {
        std::cout << "In list " << e.what() << std::endl;
    }

    return 0;
}
