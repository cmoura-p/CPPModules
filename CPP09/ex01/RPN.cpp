/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RPN.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@students.42porto.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/16 14:50:46 by cmoura-p          #+#    #+#             */
/*   Updated: 2026/05/16 21:12:42 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "RPN.hpp"
#include <sstream>
#include <cctype>

RPN::RPN() {}
RPN::RPN(const RPN& other) : _stack(other._stack) {}
RPN& RPN::operator=(const RPN& rhs) {
	if (this != &rhs)
		this->_stack = rhs._stack;
	return (*this);
}
RPN::~RPN() {}

int RPN::calculate(const std::string& expression) {
	while (!_stack.empty())
		_stack.pop();
	std::istringstream iss(expression);
	std::string token;
	bool signal = false;
	while (iss >> token) {
		if ((token != "+") &&
			(token != "-") &&
			(token != "*") &&
			(token != "/")) {
			if (token.size() > 1 || !isdigit(token[0]))
				throw std::logic_error("Wrong digit in the expression");
			_stack.push(token[0] - '0');
		}
		else {
			if (_stack.size() < 2)
				throw std::logic_error("Wrong amount of numbers");
			signal = true;
			int a = _stack.top();
			_stack.pop();
			int b = _stack.top();
			_stack.pop();
			switch (token[0])
			{
				case '+': {
					_stack.push(a + b);
					break;
				}
				case '-': {
					_stack.push(b - a);
					break;
				}
				case '*': {
					_stack.push(a * b);
					break;
				}
				case '/': {
					if (a == 0)
						throw std::logic_error("Division by zero is undefined");
					_stack.push(b / a);
					break;
				}
			}
		}
	}
	if (!signal)
		throw std::logic_error("There is no operator in the expression");
	if (_stack.size() != 1)
		throw std::logic_error("There is still more than one number in the stack");
	return _stack.top();
}

