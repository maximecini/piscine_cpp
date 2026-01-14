/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 16:15:00 by rcini-ha          #+#    #+#             */
/*   Updated: 2025/11/17 13:29:19 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "class/ScalarConverter/ScalarConverter.hpp"
#include "common.hpp"
#include <vector>

int	main(int argc, char **argv)
{
	std::vector<std::string> tests;
	if (argc == 2)
	{
		ScalarConverter::convert(std::string(argv[1]));
		return 0;
	}

	tests.push_back("a");
	tests.push_back("z");
	tests.push_back("0");
	tests.push_back("9");
	tests.push_back("42");
	tests.push_back("-42");
	tests.push_back("127");
	tests.push_back("128");
	tests.push_back("2147483647");
	tests.push_back("2147483648");
	tests.push_back("-2147483648");
	tests.push_back("-2147483649");
	tests.push_back("42.0");
	tests.push_back("42.5");
	tests.push_back("0.0");
	tests.push_back("-0.0");
	tests.push_back("3.402823e+38");
	tests.push_back("1.175494e-38");
	tests.push_back("42.0f");
	tests.push_back("-42.0f");
	tests.push_back("nan");
	tests.push_back("nanf");
	tests.push_back("+inf");
	tests.push_back("-inf");
	tests.push_back("+inff");
	tests.push_back("-inff");
	tests.push_back("a string");
	tests.push_back("\"");
	tests.push_back("\n");

	std::cout << "Running extended ScalarConverter test suite (" << tests.size() << " cases)\n\n";
	for (size_t i = 0; i < tests.size(); ++i)
	{
		std::cout << "=== Test " << (i + 1) << " : input = [" << tests[i] << "] ===" << std::endl;
		ScalarConverter::convert(tests[i]);
		std::cout << std::endl;
	}

	std::cout << "Test suite finished." << std::endl;
	return 0;
}
