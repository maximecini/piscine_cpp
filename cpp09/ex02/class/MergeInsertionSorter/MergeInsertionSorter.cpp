/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MergeInsertionSorter.cpp                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/28 00:00:00 by rcini-ha          #+#    #+#             */
/*   Updated: 2025/12/01 17:33:21 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "MergeInsertionSorter.hpp"

MergeInsertionSorter::MergeInsertionSorter(){}
MergeInsertionSorter::MergeInsertionSorter(const MergeInsertionSorter &){}
MergeInsertionSorter &MergeInsertionSorter::operator=(const MergeInsertionSorter &){return *this;}
MergeInsertionSorter::~MergeInsertionSorter(){}
std::size_t MergeInsertionSorter::jacobsthal(std::size_t n)
{
	if (n == 0)
		return 0;
	if (n == 1)
		return 1;
	return jacobsthal(n - 1) + 2 * jacobsthal(n - 2);
}

std::vector<std::size_t> MergeInsertionSorter::buildInsertionOrder(std::size_t count)
{

	std::vector<std::size_t> order;
	if (count == 0)
		return order;
	std::vector<std::size_t> jacobsthalNumbers;
	for (std::size_t i = 3;; ++i)
	{
		std::size_t j = jacobsthal(i);
		if (j >= count)
			break;
		jacobsthalNumbers.push_back(j);
	}
	std::size_t currentIndex = 0;
	for (std::size_t i = 0; i < jacobsthalNumbers.size(); ++i)
	{
		std::size_t jacobIndex = jacobsthalNumbers[i];
		for (std::size_t j = jacobIndex; j > currentIndex; --j)
		{
			if (j < count)
				order.push_back(j);
		}
		currentIndex = jacobIndex;
	}
	for (std::size_t i = currentIndex + 1; i < count; ++i)
		order.push_back(i);

	return order;
}
