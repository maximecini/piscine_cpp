/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   BitcoinExchange.hpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/21 15:43:00 by rcini-ha          #+#    #+#             */
/*   Updated: 2025/11/26 19:23:51 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BITCOINEXCHANGE_HPP
#define BITCOINEXCHANGE_HPP
#include "common.hpp"
#include "utils.hpp"


class BitcoinExchange
{
private:

	const string _bdd;
	const string _exchange;
	map_fixed _bddRates;
	exchange_entries _exchangeRates;

	void initializeRates();
	Fixed resolveRateForDate(const string &date) const;
	void processExchangeStream(ifstream &file) const;
	void handleExchangeLine(const string &line) const;
	bool extractExchangeEntry(const string &line, string &date, float &value) const;

public:



	BitcoinExchange();
	explicit BitcoinExchange(const string &exchangeFile);
	BitcoinExchange(const string &bddFile, const string &exchangeFile);
	BitcoinExchange(const BitcoinExchange &other);
	BitcoinExchange &operator=(const BitcoinExchange &other);
	~BitcoinExchange();

	template <typename Validator, typename Parser>
	map_fixed loadRates(const string &file, Validator validator, Parser parser);
	template <typename Validator, typename Parser>
	exchange_entries loadExchangeEntries(const string &file, Validator validator, Parser parser);
	void printBdd() const;
	const string &getBdd() const;
	const map_fixed &getBddRates() const;
	void setBddRates(const map_fixed &bddRates);
	const exchange_entries &getExchangeRates() const;
	void setExchangeRates(const exchange_entries &exchangeRates);
	void printResult();
};

template <typename Validator, typename Parser>
map_fixed BitcoinExchange::loadRates(const string &filename, Validator validator, Parser parser)
{
	map_fixed result;

	if (filename.empty())
		return result;

	ifstream file(filename.c_str());
	if (!file.is_open())
		throw std::runtime_error("Error: could not open file");

	string line;
	std::getline(file, line);

	while (std::getline(file, line))
	{
		if (line.empty())
			continue;
		string date;
		string priceStr;
		if (!parser(line, date, priceStr))
			throw std::runtime_error("Error: invalid format in database => " + line);

		float priceFloat = static_cast<float>(std::atof(priceStr.c_str()));
		string errorMessage;
		if (!validateDate(date, errorMessage))
			throw std::runtime_error(errorMessage);
		if (!validator(priceFloat, errorMessage))
			throw std::runtime_error(errorMessage);
		result[date] = Fixed(priceFloat);
	}
	return result;
}

template <typename Validator, typename Parser>
exchange_entries BitcoinExchange::loadExchangeEntries(const string &filename, Validator validator, Parser parser)
{
	exchange_entries result;

	if (filename.empty())
		return result;

	ifstream file(filename.c_str());
	if (!file.is_open())
		throw std::runtime_error("Error: could not open file");

	string line;
	std::getline(file, line);

	while (std::getline(file, line))
	{
		string date;
		string priceStr;
		if (!parser(line, date, priceStr))
			continue;
		char *endptr = NULL;
		float priceFloat = static_cast<float>(std::strtod(priceStr.c_str(), &endptr));
		if (endptr == NULL || *endptr != '\0')
		{
			std::cerr << "Error: bad input => " << line << std::endl;
			continue;
		}
		if (!valideData(date, validateDate))
			continue;
		if (!valideData(priceFloat, validator))
			continue;
		result.push_back(exchange_entries::value_type(date, priceFloat));
	}
	return result;
}

#endif
