/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/28 00:00:00 by rcini-ha          #+#    #+#             */
/*   Updated: 2025/11/28 13:42:22 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PMERGEME_HPP
# define PMERGEME_HPP

# include <cstddef>
# include <deque>
# include <vector>

class PmergeMe
{
private:
	std::vector<unsigned int> _input;
	std::vector<unsigned int> _vectorData;
	std::deque<unsigned int> _dequeData;
	double _vectorDurationUs;
	double _dequeDurationUs;
	bool _processed;

	template <typename Container>
	double sortContainer(Container &sequence);

public:
	PmergeMe();
	PmergeMe(const PmergeMe &other);
	PmergeMe &operator=(const PmergeMe &other);
	~PmergeMe();

	void parse(int count, char **values);
	void process();

	void printBefore() const;
	void printAfter() const;
	void printTimings() const;

	std::size_t size() const;
};

#endif
