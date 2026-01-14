/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   TokenParser.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/28 00:00:00 by rcini-ha          #+#    #+#             */
/*   Updated: 2025/11/28 15:32:29 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "TokenParser.hpp"
#include <cctype>
#include <cerrno>
#include <cstdlib>
#include <limits>
#include <stdexcept>

TokenParser::TokenParser(){}
TokenParser::~TokenParser(){}
TokenParser::TokenParser(const TokenParser &other){(void)other;}
TokenParser &TokenParser::operator=(const TokenParser &other)
{
	(void)other;
	return *this;
}


bool TokenParser::isDigitRun(const std::string &token, size_t start)
{
	for (size_t i = start; i < token.size(); ++i)
	{
		if (!std::isdigit(static_cast<unsigned char>(token[i])))
			return false;
	}
	return true;
}

unsigned int TokenParser::parseUnsigned(const std::string &token)
{
	errno = 0;
	char *endptr = NULL;
	unsigned long value = std::strtoul(token.c_str(), &endptr, 10);
	if (errno != 0 || endptr == NULL || *endptr != '\0')
		throw std::invalid_argument("invalid token");
	if (value > std::numeric_limits<unsigned int>::max())
		throw std::invalid_argument("invalid token");
	return static_cast<unsigned int>(value);
}

unsigned int TokenParser::parse(const std::string &token)
{
	if (token.empty())
		throw std::invalid_argument("invalid token");
	if (token[0] == '-')
		throw std::invalid_argument("invalid token");
	size_t offset = (token[0] == '+' ? 1 : 0);
	if (offset == token.size())
		throw std::invalid_argument("invalid token");
	if (!isDigitRun(token, offset))
		throw std::invalid_argument("invalid token");
	return parseUnsigned(token);
}
