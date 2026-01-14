/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MergeInsertionSorter.hpp                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/28 00:00:00 by rcini-ha          #+#    #+#             */
/*   Updated: 2025/12/09 14:48:49 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef MERGEINSERTIONSORTER_HPP
# define MERGEINSERTIONSORTER_HPP

# include <algorithm>
# include <cstddef>
# include <utility>
# include <vector>

class MergeInsertionSorter
{
public:
	typedef unsigned int value_type;
	typedef std::pair<value_type, value_type> value_pair;
	typedef std::vector<value_pair> pair_vector;

	template <typename Container>
	static void sort(Container &data);

private:
	MergeInsertionSorter();
	MergeInsertionSorter(const MergeInsertionSorter &other);
	MergeInsertionSorter &operator=(const MergeInsertionSorter &other);
	~MergeInsertionSorter();

	static std::size_t jacobsthal(std::size_t n);
	static std::vector<std::size_t> buildInsertionOrder(std::size_t count);

	template <typename Container>
	static Container extractMainChain(const pair_vector &pairs);

	template <typename Container>
	static pair_vector buildPairs(const Container &data, bool &hasStraggler,
		value_type &straggler);

	template <typename Container>
	static void reorderPairs(const pair_vector &pairs,
		const Container &sortedMain, pair_vector &sortedPairs);

	template <typename Container>
	static void insertPairs(Container &result, pair_vector &sortedPairs);

	template <typename Container>
	static void finalizeWithStraggler(Container &result, bool hasStraggler,
		value_type straggler);
};

# include "MergeInsertionSorter.tpp"

#endif
 4 2 68 96 2 35
