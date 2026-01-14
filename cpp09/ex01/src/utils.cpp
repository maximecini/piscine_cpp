/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 15:11:02 by rcini-ha          #+#    #+#             */
/*   Updated: 2025/11/27 17:13:54 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "common.hpp"

#include <cctype>

bool	isOperatorToken(const string &token)
{
	return (token.size() == 1 && (token[0] == '+' || token[0] == '-' ||
		token[0] == '*' || token[0] == '/'));
}

bool	isIntegerToken(const string &token)
{
	return (token.size() == 1 && std::isdigit(static_cast<unsigned char>(token[0])));
}
