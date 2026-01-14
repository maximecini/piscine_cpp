/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   BitcoinExchange.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/21 15:42:26 by rcini-ha          #+#    #+#             */
/*   Updated: 2025/11/26 19:25:17 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "BitcoinExchange.hpp"
#include "utils.hpp"
#include <common.hpp>
#include <iomanip>

static void trim(string &value)
{
	const string whitespace = " \t\r\n";
	string::size_type start = value.find_first_not_of(whitespace);
	if (start == string::npos)
	{
		value.clear();
		return;
	}
	string::size_type end = value.find_last_not_of(whitespace);
	value = value.substr(start, end - start + 1);
}

static bool parseCsvLine(const string &line, string &date, string &priceStr)
{
	stringstream flux(line);
	if (!std::getline(flux, date, ','))
		return false;
	if (!std::getline(flux, priceStr, ','))
		return false;
	trim(date);
	trim(priceStr);
	return true;
}

static bool parseInputLine(const string &line, string &date, string &priceStr)
{
	stringstream flux(line);
	if (!std::getline(flux, date, '|'))
		return false;
	if (!std::getline(flux, priceStr))
		return false;
	trim(date);
	trim(priceStr);
	return !(date.empty() || priceStr.empty());
}

static std::string formatAmount(float value)
{
	std::ostringstream oss;
	oss << std::fixed << std::setprecision(2) << value;
	std::string str = oss.str();
	if (str.find('.') != std::string::npos)
	{
		while (!str.empty() && str[str.length() - 1] == '0')
			str.erase(str.length() - 1);
		if (!str.empty() && str[str.length() - 1] == '.')
			str.erase(str.length() - 1);
	}
	if (str.empty())
		return "0";
	return str;
}

// Canonique
BitcoinExchange::BitcoinExchange(): _bdd("dataCsv/data.csv"),_exchange("input.txt"){this->initializeRates();}
BitcoinExchange::BitcoinExchange(const string &exchangeFile): _bdd("dataCsv/data.csv"), _exchange(exchangeFile){this->initializeRates();}
BitcoinExchange::BitcoinExchange(const string &bddFile, const string &exchangeFile): _bdd(bddFile),_exchange(exchangeFile){this->initializeRates();}
BitcoinExchange::BitcoinExchange(const BitcoinExchange &other): _bdd(other._bdd), _exchange(other._exchange), _bddRates(other._bddRates),_exchangeRates(other._exchangeRates){}

BitcoinExchange &BitcoinExchange::operator=(const BitcoinExchange &other)
{
	if (this != &other)
	{
		this->_bddRates = other._bddRates;
		this->_exchangeRates = other._exchangeRates;
	}
	return (*this);
}

BitcoinExchange::~BitcoinExchange(){}

// Methode
void BitcoinExchange::initializeRates()
{
	this->_bddRates = this->loadRates(_bdd, validateBitcoinValueDb, parseCsvLine);
	this->_exchangeRates.clear();
}

void BitcoinExchange::printBdd() const
{
	for (map_fixed_const_iterator it = this->_bddRates.begin(); it != this->_bddRates.end(); ++it)
	{
		std::cout << "date <" << it->first << "> value <" << it->second << ">" << std::endl;
	}
}

void BitcoinExchange::printResult()
{
	if (_exchange.empty())
		return;

	ifstream file(_exchange.c_str());
	if (!file.is_open())
	{
		std::cerr << "Error: could not open file" << std::endl;
		return;
	}

	this->processExchangeStream(file);
}

void BitcoinExchange::processExchangeStream(ifstream &file) const
{
	string line;
	std::getline(file, line);

	while (std::getline(file, line))
	{
		this->handleExchangeLine(line);
	}
}

void BitcoinExchange::handleExchangeLine(const string &line) const
{
	string date;
	float value = 0.0f;
	if (!this->extractExchangeEntry(line, date, value))
		return;
	try
	{
		Fixed rate = this->resolveRateForDate(date);
		float converted = value * rate.toFloat();
		std::cout << date << " => " << formatAmount(value) << " = "
			  << formatAmount(converted) << std::endl;
	}
	catch (const std::exception &e)
	{
		std::cerr << e.what() << std::endl;
	}
}

bool BitcoinExchange::extractExchangeEntry(const string &line, string &date, float &value) const
{
	string priceStr;
	if (!parseInputLine(line, date, priceStr))
	{
		std::cerr << "Error: bad input => " << line << std::endl;
		return false;
	}
	char *endptr = NULL;
	float parsed = static_cast<float>(std::strtod(priceStr.c_str(), &endptr));
	if (endptr == NULL || *endptr != '\0')
	{
		std::cerr << "Error: bad input => " << line << std::endl;
		return false;
	}
	if (!valideData(date, validateDate))
		return false;
	if (!valideData(parsed, validateBitcoinValue))
		return false;
	value = parsed;
	return true;
}

Fixed BitcoinExchange::resolveRateForDate(const string &date) const
{
	if (this->_bddRates.empty())
		throw std::runtime_error("Error: database is empty");

	map_fixed_const_iterator it = this->_bddRates.lower_bound(date);
	if (it == this->_bddRates.end())
	{
		--it;
	}
	else if (it->first != date)
	{
		if (it == this->_bddRates.begin())
			throw std::runtime_error("Error: no rate available for " + date);
		--it;
	}
	return it->second;
}


const string &BitcoinExchange::getBdd() const { return this->_bdd; }
const map_fixed &BitcoinExchange::getBddRates() const { return this->_bddRates; }
void BitcoinExchange::setBddRates(const map_fixed &bddRates) { this->_bddRates = bddRates; }
const exchange_entries &BitcoinExchange::getExchangeRates() const { return this->_exchangeRates; }
void BitcoinExchange::setExchangeRates(const exchange_entries &exchangeRates) { this->_exchangeRates = exchangeRates; }

