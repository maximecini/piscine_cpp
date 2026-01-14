/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MergeInsertionSorter.tpp                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/28 00:00:00 by rcini-ha          #+#    #+#             */
/*   Updated: 2025/12/01 17:30:46 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef MERGEINSERTIONSORTER_TPP
# define MERGEINSERTIONSORTER_TPP

template <typename Container>
Container MergeInsertionSorter::extractMainChain(const pair_vector &pairs)
{
	Container chain;
	for (size_t i = 0; i < pairs.size(); ++i)
		chain.push_back(pairs[i].first);
	return chain;
}

template <typename Container>
MergeInsertionSorter::pair_vector MergeInsertionSorter::buildPairs(
	const Container &data, bool &hasStraggler, value_type &straggler)
{
	hasStraggler = (data.size() % 2 != 0);
	straggler = 0;
	pair_vector pairs;
	typename Container::const_iterator it = data.begin();
	while (it != data.end())
	{
		value_type first = *it;
		++it;
		if (it == data.end())
			break;
		value_type second = *it;
		++it;
		if (first < second)
			std::swap(first, second);
		pairs.push_back(std::make_pair(first, second));
	}
	if (hasStraggler)
		straggler = data.back();
	return pairs;
}

template <typename Container>
void MergeInsertionSorter::reorderPairs(const pair_vector &pairs,
	const Container &sortedMain, pair_vector &sortedPairs)
{
	sortedPairs.clear();
	std::vector<bool> used(pairs.size(), false);
	for (typename Container::const_iterator it = sortedMain.begin();
		it != sortedMain.end(); ++it)
	{
		value_type target = *it;
		for (size_t j = 0; j < pairs.size(); ++j)
		{
			if (used[j])
				continue;
			if (pairs[j].first == target)
			{
				sortedPairs.push_back(pairs[j]);
				used[j] = true;
				break;
			}
		}
	}
}

template <typename Container>
void MergeInsertionSorter::insertPairs(Container &result, pair_vector &sortedPairs)
{
	if (sortedPairs.empty())
		return;

	std::vector<bool> inserted(sortedPairs.size(), false);
	inserted[0] = true;

	for (size_t i = 1; i < sortedPairs.size(); ++i)
	{
		if (inserted[i])
			continue;

		value_type toInsert = sortedPairs[i].second;
		value_type upperBound = sortedPairs[i].first;

		typename Container::iterator upperPos = result.begin();
		while (upperPos != result.end() && *upperPos != upperBound)
			++upperPos;

		if (upperPos != result.end())
			++upperPos;

		typename Container::iterator insertPos = std::lower_bound(result.begin(),
			upperPos, toInsert);

		result.insert(insertPos, toInsert);
		inserted[i] = true;
	}
}

template <typename Container>
void MergeInsertionSorter::finalizeWithStraggler(Container &result,
	bool hasStraggler, value_type straggler)
{
	if (!hasStraggler)
		return;
	typename Container::iterator position = std::lower_bound(result.begin(),
		result.end(), straggler);
	result.insert(position, straggler);
}

template <typename Container>
void MergeInsertionSorter::sort(Container &data)
{
	if (data.size() <= 1)
		return;

	bool hasStraggler = false;
	value_type straggler = 0;
	pair_vector pairs = buildPairs(data, hasStraggler, straggler);

	Container mainChain = extractMainChain<Container>(pairs);
	sort(mainChain);

	pair_vector sortedPairs;string
	reorderPairs(pairs, mainChain, sortedPairs);

	Container result;
	if (!sortedPairs.empty())
		result.push_back(sortedPairs[0].second);
	for (typename Container::const_iterator it = mainChain.begin();
		it != mainChain.end(); ++it)
		result.push_back(*it);

	insertPairs(result, sortedPairs);
	finalizeWithStraggler(result, hasStraggler, straggler);

	data.clear();
	for (typename Container::const_iterator it = result.begin();
		it != result.end(); ++it)
		data.push_back(*it);
}

#endif
