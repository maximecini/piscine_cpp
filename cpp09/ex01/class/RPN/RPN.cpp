/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RPNe.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/21 15:42:26 by rcini-ha          #+#    #+#             */
/*   Updated: 2025/11/27 13:42:36 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "RPN.hpp"
#include <sstream>
#include <stdexcept>

RPN::RPN(){}
RPN::RPN(const RPN &other) : _stack(other._stack){}
RPN &RPN::operator=(const RPN &seconde_value)
{
	if (this != &seconde_value)
		_stack = seconde_value._stack;
	return (*this);
}

RPN::~RPN(){}
void RPN::clearStack()
{
	while (!_stack.empty())
		_stack.pop();
}

int RPN::compute(int first_value, int seconde_value, char op) const
{
	switch (op)
	{
	case '+':
		return (first_value + seconde_value);
	case '-':
		return (first_value - seconde_value);
	case '*':
		return (first_value * seconde_value);
	case '/':
		if (seconde_value == 0)
			throw std::runtime_error("Division by zero");
		return (first_value / seconde_value);
	default:
		throw std::runtime_error("Unsupported operator");
	}
}

int RPN::evaluate(const string &expression)
{
	string	current;
	bool	hasToken;
	int		seconde_value;
	int		first_value;
	long	value;

	stringstream stream(expression);
	hasToken = false;
	clearStack();
	while (stream >> current)
	{
		hasToken = true;
		if (isOperatorToken(current))
		{
			if (_stack.size() < 2)
				throw runtimeError("Invalid expression");
			seconde_value = _stack.top();
			_stack.pop();
			first_value = _stack.top();
			_stack.pop();
			_stack.push(compute(first_value, seconde_value, current[0]));
		}
		else if (isIntegerToken(current))
		{
			value = current[0] - '0';
			_stack.push(static_cast<int>(value));
		}
		else
			throw runtimeError("Invalid token");
	}
	if (!hasToken || _stack.size() != 1)
		throw runtimeError("Invalid expression");
	return (_stack.top());
}
