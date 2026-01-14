/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/28 00:00:00 by rcini-ha          #+#    #+#             */
/*   Updated: 2025/11/28 15:31:10 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PmergeMe.hpp"
#include "MergeInsertionSorter.hpp"
#include "TokenParser.hpp"
#include "utils.hpp"
#include <algorithm>
#include <iomanip>
#include <iostream>
#include <stdexcept>

PmergeMe::PmergeMe(): _vectorDurationUs(0.0), _dequeDurationUs(0.0), _processed(false){}
PmergeMe::PmergeMe(const PmergeMe &other){*this = other;}
PmergeMe::~PmergeMe(){}

PmergeMe &PmergeMe::operator=(const PmergeMe &other)
{
	if (this != &other)
	{
		_input = other._input;
		_vectorData = other._vectorData;
		_dequeData = other._dequeData;
		_vectorDurationUs = other._vectorDurationUs;
		_dequeDurationUs = other._dequeDurationUs;
		_processed = other._processed;
	}
	return (*this);
}


void PmergeMe::parse(int count, char **values)
{
	if (count <= 0)
		throw std::invalid_argument("no input");
	_input.clear();
	_input.reserve(count);
	for (int i = 0; i < count; ++i)
		_input.push_back(TokenParser::parse(values[i]));
	_processed = false;
}

template <typename Container>
double PmergeMe::sortContainer(Container &sequence)
{
	if (sequence.size() <= 1)
		return 0.0;
	double start = nowMicroseconds();
	MergeInsertionSorter::sort(sequence);
	double end = nowMicroseconds();
	return end - start;
}

void PmergeMe::process()
{
	_vectorData = _input;
	_dequeData.assign(_input.begin(), _input.end());
	_vectorDurationUs = sortContainer(_vectorData);
	_dequeDurationUs = sortContainer(_dequeData);
	_processed = true;
}

void PmergeMe::printBefore() const
{
	printSequence(_input, "Before:");
}

void PmergeMe::printAfter() const
{
	if (!_processed)
		throw std::logic_error("sequence not processed");
	printSequence(_vectorData, "After:");
}

void PmergeMe::printTimings() const
{
	if (!_processed)
		throw std::logic_error("sequence not processed");
	std::cout << std::fixed << std::setprecision(5);
	std::cout << "Time to process a range of " << size()
		<< " elements with std::vector : " << _vectorDurationUs << " us" << std::endl;
	std::cout << "Time to process a range of " << size()
		<< " elements with std::deque : " << _dequeDurationUs << " us" << std::endl;
}

size_t PmergeMe::size() const
{
	return _input.size();
}
