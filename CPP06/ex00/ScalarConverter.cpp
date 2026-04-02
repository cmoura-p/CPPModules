/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/01 13:07:30 by cmoura-p          #+#    #+#             */
/*   Updated: 2026/04/02 18:00:12 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"
#include <iostream>
#include <cctype>   // isdigit
#include <cstdlib>  // atof, strtod
#include <cmath>    // nan
#include <limits>

static bool    isPseudoLiteral(const std::string &s) 
{
    return (s == "nan" || s == "nanf" ||
            s == "+inf" || s == "+inff" ||
            s == "-inf" || s == "-inff");
}
static bool    isChar(const std::string &s) 
{
    return (s.length() == 1 && !isdigit(s[0]));
}
static bool    isInt(const std::string &s) 
{
    int i = 0;
    if (s.empty())
        return (false);
    if (s[i] == '+' || s[i] == '-')
        i++;
    if (i == (int)s.length())
        return (false);
        
    while (i != (int)s.length())
    {
        if (!isdigit(s[i]))
            return (false);
        i++;
    }
    return (true);
}
static bool    isFloat(const std::string &s) 
{
    int i = 0;
    int len = (int)s.length();
    bool ponto = false;
    bool digit = false;
    
    if (len == 0)
        return (false);
    if (s[i] == '+' || s[i] == '-')
        i++;
    if (i == len)
        return (false);
        
    while (i != len -1)
    {
        if (isdigit(static_cast<unsigned char>(s[i])))
            digit = true;    
        else if (s[i] == '.')
        {
            if (ponto)
                return (false);
            ponto = true;
        }
        else
            return (false);
        i++;
    }
    
    if (s[i] != 'f')
        return (false);
    if (!ponto || !digit)
        return (false);
        
    return (true);  
}
static bool    isDouble(const std::string &s) 
{
    int i = 0;
    bool ponto = false;
    bool digit = false;
    
    if (s.empty())
        return (false);
    if (s[i] == '+' || s[i] == '-')
        i++;
    if (i == (int)s.length())
        return (false);
        
    while (i < (int)s.length())
    {
        if (isdigit(static_cast<unsigned char>(s[i])))
            digit = true;    
        else if (s[i] == '.')
        {
            if (ponto)
                return (false);
            ponto = true;
        }
        else
            return (false);
        i++;
    }
    
    if (!ponto || !digit)
        return (false);
        
    return (true);      
}

void    dealWithPseudo(const std::string &s) 
{
    std::cout << "Pseudo Literal\n";
    std::cout << "char: impossible\n";
    std::cout << "int: impossible\n";
    if (s == "nan" || s == "nanf")
    {
        std::cout << "float: nanf\n";
        std::cout << "double: nan\n";
    }
    else if (s == "+inf" || s == "+inff")
    {
        std::cout << "float: +inff\n";
        std::cout << "double: +inf\n";
    }
    else if (s == "-inf" || s == "-inff")
    {
        std::cout << "float: -inff\n";
        std::cout << "double: -inf\n";
    }
}

void    convertFromChar(const std::string &literal) 
{
    char c = literal[0];

    std::cout << "Char\n";
    std::cout << "char: " << c << std::endl;
    std::cout << "int: " << static_cast<int>(c) << std::endl;
    std::cout << "float: " << static_cast<float>(c) << ".0f\n";
    std::cout << "double: " << static_cast<double>(c) << ".0\n";
}

void    convertFromInt(const std::string &literal) 
{
    int val = std::atoi(literal.c_str());
    
    std::cout << "Integer\n";
    if (val < 0 || val > 127)
        std::cout << "char: impossible" << std::endl;
    else if (!isprint(val))
        std::cout << "char: Non displayable" << std::endl;
    else
        std::cout << "char: " << static_cast<char>(val) << std::endl; 
        
    std::cout << "int: " << val << std::endl;
    std::cout << "float: " << static_cast<float>(val) << ".0f\n";
    std::cout << "double: " << static_cast<double>(val) << ".0\n";
}

void    convertFromFloat(const std::string &literal) 
{
    float val = std::atof(literal.c_str());
    
    std::cout << "Float\n";
    if (val < 0 || val > 127 || std::isnan(val))
        std::cout << "char: impossible" << std::endl;
    else if (!isprint(val))
        std::cout << "char: Non displayable" << std::endl;
    else
        std::cout << "char: " << static_cast<char>(val) << std::endl; 
        
    if (val > std::numeric_limits<int>::max() || val < std::numeric_limits<int>::min() || std::isnan(val))
        std::cout << "int: impossible\n";
    else
        std::cout << "int: " << static_cast<int>(val) << "\n";

    std::cout << "float: " << val;
    if (val == static_cast<int>(val))
        std::cout << ".0";
    std::cout << "f\n";

    std::cout << "double: " << static_cast<double>(val);
    if (val == static_cast<int>(val))
        std::cout << ".0";
    std::cout << "\n";
}

void    convertFromDouble(const std::string &literal) 
{
    double val = strtod(literal.c_str(), NULL);
    
    std::cout << "Double\n";
    if (val < 0 || val > 127 || std::isnan(val))
        std::cout << "char: impossible" << std::endl;
    else if (!isprint(val))
        std::cout << "char: Non displayable" << std::endl;
    else
        std::cout << "char: " << static_cast<char>(val) << std::endl; 
        
    if (val > std::numeric_limits<int>::max() || val < std::numeric_limits<int>::min() || std::isnan(val))
        std::cout << "int: impossible\n";
    else
        std::cout << "int: " << static_cast<int>(val) << "\n";

    std::cout << "float: " << static_cast<float>(val);
    if (val == static_cast<int>(val))
        std::cout << ".0";
    std::cout << "f\n";
    
    std::cout << "double: " << val;
    if (val == static_cast<int>(val))
        std::cout << ".0";
    std::cout << "\n";
}
void ScalarConverter::convert(const std::string &literal) 
{
    if (isPseudoLiteral(literal))
        dealWithPseudo(literal);
    else if (isChar(literal))
        convertFromChar(literal);
    else if (isInt(literal))
        convertFromInt((literal));
    else if (isFloat(literal))
        convertFromFloat((literal));
    else if (isDouble(literal))
        convertFromDouble((literal));
    else
        std::cout << "Invalid input" << std::endl;
}

ScalarConverter::ScalarConverter() {}
ScalarConverter::ScalarConverter(ScalarConverter const &other) {
    (void)other;
}
ScalarConverter& ScalarConverter::operator=(const ScalarConverter &rhs) {
    (void)rhs;
    return (*this);
}
ScalarConverter::~ScalarConverter() {}
