/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 16:09:25 by rcini-ha          #+#    #+#             */
/*   Updated: 2025/11/16 07:20:43 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"
#include "common.hpp"
#include <cstdlib>
#include <cerrno>
#include <cmath>
#include <iomanip>
#include <limits>

// canonique
ScalarConverter::ScalarConverter() : _literal("Default"){}
ScalarConverter::~ScalarConverter(){}
ScalarConverter::ScalarConverter(std::string const literal) : _literal(literal){}
ScalarConverter::ScalarConverter(const ScalarConverter &other) : _literal(other._literal)
{}
ScalarConverter &ScalarConverter::operator=(const ScalarConverter &other)
{
	if (this == &other)
		return (*this);
	return (*this);
}

bool	isChar(std::string const literal)
{
	return (literal.length() == 1 && !std::isdigit(literal[0]));
}

bool	isInt(std::string const &literal)
{
	char *end;
	long val;

	if (literal.empty())
		return (false);
	errno = 0;
	val = std::strtol(literal.c_str(), &end, 10);
	if (end == literal.c_str())
		return (false);
	if (*end != '\0')
		return (false);
	if (errno == ERANGE)
		return (false);
	if (val < std::numeric_limits<int>::min() || val > std::numeric_limits<int>::max())
		return (false);
	return (true);
}

bool	isFloat(std::string const &literal)
{
	const char	*str = literal.c_str();
	char		*end;

	if (literal.empty())
		return (false);
	if (literal == "nanf" || literal == "+inff" || literal == "-inff"
		|| literal == "inff")
		return (true);
	std::strtof(str, &end);
	if (end == str)
		return (false);
	if ((*end == 'f' && *(end + 1) == '\0') || (*end == '\0'))
		return (true);
	return (false);
}

bool	isDouble(std::string const &literal)
{
	const char	*str = literal.c_str();
	char		*end;

	if (literal.empty())
		return (false);
	if (literal == "nan" || literal == "+inf" || literal == "-inf"
		|| literal == "inf")
		return (true);
	end = 0;
	errno = 0;
	std::strtod(str, &end);
	if (end == str)
		return (false);
	if (*end != '\0')
		return (false);
	if (errno == ERANGE)
		return (false);
	return (true);
}
LiteralType	getType(std::string const literal)
{
	if (isChar(literal))
		return (TYPE_CHAR);
	if (isInt(literal))
		return (TYPE_INT);
	if (isFloat(literal))
		return (TYPE_FLOAT);
	if (isDouble(literal))
		return (TYPE_DOUBLE);
	return (TYPE_INVALID);
}
// Helper printing functions
static void printChar(double base, LiteralType type)
{
	std::cout << "char: ";
	if (type == TYPE_INVALID || std::isnan(base) || std::isinf(base))
	{
		std::cout << "impossible" << std::endl;
		return;
	}
	char c = static_cast<char>(base);
	if (c < 32 || c > 126)
	{
		std::cout << "Non displayable" << std::endl;
		return;
	}
	std::cout << '\'' << c << '\'' << std::endl;
}

static void printInt(double base, LiteralType type)
{
	std::cout << "int: ";
	if (type == TYPE_INVALID || std::isnan(base) || std::isinf(base)
		|| base < static_cast<double>(std::numeric_limits<int>::min())
		|| base > static_cast<double>(std::numeric_limits<int>::max()))
	{
		std::cout << "impossible" << std::endl;
		return;
	}
	int i = static_cast<int>(base);
	std::cout << i << std::endl;
}

static void printFloat(double base, LiteralType type)
{
	std::cout << "float: ";
	float f = static_cast<float>(base);
	if (type == TYPE_INVALID)
	{
		std::cout << "impossible" << std::endl;
		return;
	}
	if (std::isnan(f))
	{
		std::cout << "nanf" << std::endl;
		return;
	}
	if (std::isinf(f))
	{
		if (f > 0)
			std::cout << "+inff" << std::endl;
		else
			std::cout << "-inff" << std::endl;
		return;
	}
	std::cout << std::fixed << std::setprecision((f == static_cast<int>(f)) ? 1 : 1) << f << "f" << std::endl;
}

static void printDouble(double base, LiteralType type)
{
	std::cout << "double: ";
	if (type == TYPE_INVALID)
	{
		std::cout << "impossible" << std::endl;
		return;
	}
	if (std::isnan(base))
	{
		std::cout << "nan" << std::endl;
		return;
	}
	if (std::isinf(base))
	{
		if (base > 0)
			std::cout << "+inf" << std::endl;
		else
			std::cout << "-inf" << std::endl;
		return;
	}
	std::cout << std::fixed << std::setprecision((base == static_cast<int>(base)) ? 1 : 1) << base << std::endl;
}

void ScalarConverter::convert(std::string const literal)
{
	LiteralType type = getType(literal);
	double base = 0.0;

	switch (type)
	{
	case TYPE_CHAR:
		base = static_cast<double>(literal[0]);
		break;
	case TYPE_INT:
		base = static_cast<double>(std::strtol(literal.c_str(), NULL, 10));
		break;
	case TYPE_FLOAT:
		base = static_cast<double>(std::strtof(literal.c_str(), NULL));
		break;
	case TYPE_DOUBLE:
		base = std::strtod(literal.c_str(), NULL);
		break;
	default:
		std::cout << "char: impossible" << std::endl;
		std::cout << "int: impossible" << std::endl;
		std::cout << "float: impossible" << std::endl;
		std::cout << "double: impossible" << std::endl;
		return;
	}
	printChar(base, type);
	printInt(base, type);
	printFloat(base, type);
	printDouble(base, type);
}
