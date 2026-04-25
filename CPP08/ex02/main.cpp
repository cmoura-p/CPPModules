/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/23 11:06:39 by cmoura-p          #+#    #+#             */
/*   Updated: 2026/04/25 21:36:55 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <list>
#include <iterator>
#include "MutantStack.hpp"

int main()
{
MutantStack<int> mstack;
    mstack.push(5);
    mstack.push(17);
    
    std::cout << mstack.top() << std::endl;
    mstack.pop();
    std::cout << mstack.size() << std::endl;
    
    mstack.push(33);
    mstack.push(5);
    mstack.push(73);
    mstack.push(64);
    mstack.push(28);

    std::cout << std::endl;
    MutantStack<int>::iterator it = mstack.begin();
    std::cout << *it << std::endl;
    
    MutantStack<int>::iterator ite = mstack.end();
    --ite;
    std::cout << *ite << std::endl;
    ++ite;
    std::cout << mstack.size() << std::endl;
    std::cout << std::endl;

    while (it != ite)
    {
        std::cout << *it << std::endl;
        ++it;
    }
    std::stack<int> s(mstack);
    std::cout << std::endl;
    
    std::list<std::string> l;

    l.push_back("tereza");
    l.push_back("claudia");
    l.push_back("fatima");
    l.push_back("lea");
    l.push_back("alessandra");
    l.push_back("adriana");

    std::cout << "\nIterating std::list:" << std::endl;

    std::list<std::string>::iterator it2 = l.begin();
    std::list<std::string>::iterator ite2 = l.end();

    while (it2 != ite2)
    {
        std::cout << *it2 << std::endl;
        ++it2;
    }
    std::stack<std::string, std::list<std::string> > m(l);
    //std::stack<std::string> m(l);

    return 0;
}
