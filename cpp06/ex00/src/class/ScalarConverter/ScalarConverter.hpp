/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 16:09:28 by rcini-ha          #+#    #+#             */
/*   Updated: 2025/11/16 03:28:05 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ScalarConverter_HPP
# define ScalarConverter_HPP
# include "common.hpp"



class ScalarConverter
{
  private:
	std::string const _literal;


  public:
	// Canonic
	ScalarConverter();
	ScalarConverter(std::string const literal);
	ScalarConverter(const ScalarConverter &other);
	ScalarConverter &operator=(const ScalarConverter &other);
	~ScalarConverter();

	 static void convert(std::string const _literal);
};

#endif
