/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 16:15:00 by rcini-ha          #+#    #+#             */
/*   Updated: 2025/11/27 16:44:31 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "RPN.hpp"
#include <exception>
#include <iostream>

static void printError()
{
	std::cerr << "Error" << std::endl;
}

int	main(int argc, char **argv)
{
	if (argc != 2)
	{
		printError();
		return (1);
	}
	try
	{
		RPN calculator;
		int result = calculator.evaluate(argv[1]);
		std::cout << result << std::endl;
	}
	catch (const std::exception &)
	{
		printError();
		return (1);
	}
	return (0);
}
