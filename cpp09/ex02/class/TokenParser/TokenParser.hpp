/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   TokenParser.hpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/28 00:00:00 by rcini-ha          #+#    #+#             */
/*   Updated: 2025/11/28 13:41:03 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef TOKENPARSER_HPP
# define TOKENPARSER_HPP

# include <string>

class TokenParser
{
public:
	static unsigned int parse(const std::string &token);

private:
	TokenParser();
	TokenParser(const TokenParser &other);
	TokenParser &operator=(const TokenParser &other);
	~TokenParser();

	static bool isDigitRun(const std::string &token, size_t start);
	static unsigned int parseUnsigned(const std::string &token);
};

#endif
