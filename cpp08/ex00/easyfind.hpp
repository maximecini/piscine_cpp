#ifndef EASYFIND_HPP
#define EASYFIND_HPP

#include <algorithm>
#include <stdexcept>

template <typename Container>
typename Container::iterator easyfind(Container &container, int value)
{
	typename Container::iterator it = std::find(container.begin(), container.end(), value);
	if (it == container.end())
		throw std::out_of_range("Value not found in container");
	return it;
}

template <typename Container>
typename Container::const_iterator easyfind(const Container &container, int value)
{
	typename Container::const_iterator it = std::find(container.begin(), container.end(), value);
	if (it == container.end())
		throw std::out_of_range("Value not found in container");
	return it;
}

#endif
