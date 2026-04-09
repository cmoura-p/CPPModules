/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Base.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/04 15:23:07 by cmoura-p          #+#    #+#             */
/*   Updated: 2026/04/09 20:22:05 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <ctime>
#include <cstdlib>
#include "Base.hpp"
#include "A.hpp"
#include "B.hpp"
#include "C.hpp"

Base::~Base(void) {}

Base*	generate(void) {
    
    int r = std::rand() %3;
    
    if (r == 0) return (new A);
    if (r == 1) return (new B);
    return (new C);
}

void	identify(Base* p)       // dynamic_cast por ponteiros usando IF
{                               // o return NULL esta implicito no cast
    std::cout << "The actual type of the object pointed to by p: ";  
    if (dynamic_cast<A*>(p))
        std::cout << "A\n";
    else if (dynamic_cast<B*>(p))
        std::cout << "B\n";
    else if (dynamic_cast<C*>(p))
        std::cout << "C\n";
    else
        std::cout << "No casting\n";
}

void	identify(Base& p)       // dynamic_cast por referencia com try catch
{                               // aqui o throw esta implicito no dynamic_cast
    std::cout << "The actual type of the object referenced by p: "; 
    try
    {
        (void)dynamic_cast<A&>(p);
        std::cout << "A\n";
        return;
    }
    catch(const std::exception& e) {}
    
    try
    {
        (void)dynamic_cast<B&>(p);
        std::cout << "B\n";
        return;
    }
    catch(const std::exception& e) {}
    
    try
    {
        (void)dynamic_cast<C&>(p);
        std::cout << "C\n";
        return;
    }
    catch(const std::exception& e) {}
    std::cout << "No casting\n";
}
