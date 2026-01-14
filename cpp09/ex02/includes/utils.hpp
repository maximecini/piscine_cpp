/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/28 00:00:00 by rcini-ha          #+#    #+#             */
/*   Updated: 2025/11/28 13:41:03 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef UTILS_HPP
# define UTILS_HPP

# include <iostream>
# include <string>
# include <sys/time.h>

double nowMicroseconds();

template <typename Container, typename Sorter>
double measureSort(Container &sequence, Sorter sorter)
{
	if (sequence.size() <= 1)
		return 0.0;
	double start = nowMicroseconds();
	sorter(sequence);
	double end = nowMicroseconds();
	return end - start;
}

template <typename Container>
void printSequence(const Container &sequence, const std::string &label)
{
	std::cout << label;
	for (typename Container::const_iterator it = sequence.begin();
		it != sequence.end(); ++it)
		std::cout << " " << *it;
	std::cout << std::endl;
}

#endif
