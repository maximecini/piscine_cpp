/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/28 00:00:00 by rcini-ha          #+#    #+#             */
/*   Updated: 2025/11/28 13:20:54 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PmergeMe.hpp"

#include <exception>
#include <iostream>

static void printError()
{
	std::cerr << "Error" << std::endl;
}

int main(int argc, char **argv)
{
	if (argc < 2)
	{
		printError();
		return 1;
	}
	try
	{
		PmergeMe sorter;
		sorter.parse(argc - 1, argv + 1);
		sorter.printBefore();
		sorter.process();
		sorter.printAfter();
		sorter.printTimings();
	}
	catch (const std::exception &)
	{
		printError();
		return 1;
	}
	return 0;
}
