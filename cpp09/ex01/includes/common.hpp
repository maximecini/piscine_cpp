/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   common.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/31 00:00:00 by rcini-ha          #+#    #+#             */
/*   Updated: 2025/11/27 16:52:23 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef COMMON_HPP
# define COMMON_HPP

# include <string>
# include <fstream>
# include <cstdlib>
# include <map>
# include <sstream>
# include <stack>
# include <stdexcept>

typedef std::string string;
typedef std::string::const_iterator string_const_iterator;
typedef std::ifstream ifstream;
typedef std::stringstream stringstream;
typedef std::stack <int> int_stack;
typedef const std::string  c_string;
typedef std::runtime_error runtimeError;

bool isOperatorToken(const string &token);
bool isIntegerToken(const string &token);
#endif
