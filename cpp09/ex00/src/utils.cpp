/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 15:11:02 by rcini-ha          #+#    #+#             */
/*   Updated: 2025/11/26 19:18:43 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "utils.hpp"
#include <cctype>
#include <common.hpp>
#include <cstdlib>
#include <sstream>
#include <iomanip>

bool	isLeapYear(int year)
{
	return ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0));
}

int	daysInMonth(int year, int month)
{
	static const int	daysPerMonth[] = {31, 28, 31, 30, 31, 30, 31, 31, 30,31, 30, 31};
	if (month == 2 && isLeapYear(year))
		return (29);
	return (daysPerMonth[month - 1]);
}

static bool	hasOnlyDigits(const string &str)
{
	for (string::const_iterator it = str.begin(); it != str.end(); ++it)
	{
		if (!std::isdigit(static_cast<unsigned char>(*it)))
			return false;
	}
	return true;
}

bool	validateDate(const string &date, string &errorMessage)
{
	int	year;
	int	month;
	int	day;

	if (date.size() != 10 || date[4] != '-' || date[7] != '-')
	{
		errorMessage = "Error: bad input => " + date;
		return (false);
	}
	if (!hasOnlyDigits(date.substr(0, 4)) || !hasOnlyDigits(date.substr(5, 2))
		|| !hasOnlyDigits(date.substr(8, 2)))
	{
		errorMessage = "Error: bad input => " + date;
		return (false);
	}
	year = std::atoi(date.substr(0, 4).c_str());
	month = std::atoi(date.substr(5, 2).c_str());
	day = std::atoi(date.substr(8, 2).c_str());
	if (month < 1 || month > 12)
	{
		errorMessage = "Error: bad input => " + date;
		return (false);
	}
	if (day < 1 || day > daysInMonth(year, month))
	{
		errorMessage = "Error: bad input => " + date;
		return (false);
	}
	return (true);
}

bool	validateBitcoinValueDb(float value, string &errorMessage)
{
	if (value < 0.0f)
	{
		errorMessage = "Error: not a positive number.";
		return (false);
	}
	errorMessage.clear();
	return (true);
}

bool	validateBitcoinValue(float value, string &errorMessage)
{
	if (value < 0.0f)
	{
		errorMessage = "Error: not a positive number.";
		return (false);
	}
	if (value > 1000.0f)
	{
		errorMessage = "Error: too large a number.";
		return (false);
	}
	return (true);
}
