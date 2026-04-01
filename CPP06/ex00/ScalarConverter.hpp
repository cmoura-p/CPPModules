/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.hpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/01 13:09:28 by cmoura-p          #+#    #+#             */
/*   Updated: 2026/04/01 14:29:25 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SCALARCONVERTER_HPP
#define SCALARCONVERTER_HPP

#include <iostream>
#include <string>
#include <cctype>  // isdigit
#include <cstdlib> // atof, strtod

class ScalarConverter {
    public:
        static void convert(const std::string &literal);
    private:
        ScalarConverter();
        ScalarConverter(ScalarConverter const &other);
        ScalarConverter operator=(const ScalarConverter &rhs);
        ~ScalarConverter();        
};

#endif