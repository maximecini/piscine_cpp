/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 16:15:00 by rcini-ha          #+#    #+#             */
/*   Updated: 2025/11/19 11:31:03 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "class/Base/Base.hpp"

#include <cstddef>
#include <cstdlib>
#include <iostream>

static std::size_t resolveIterations(int argc, char **argv)
{
	if (argc != 2)
		return 5;
	char *end = NULL;
	long requested = std::strtol(argv[1], &end, 10);
	if (*argv[1] == '\0' || (end && *end != '\0') || requested <= 0)
	{
		std::cerr << "[warning] Invalid iteration count provided, defaulting to 5" << std::endl;
		return 5;
	}
	return static_cast<std::size_t>(requested);
}

int	main(int argc, char **argv)
{
	std::size_t const iterations = resolveIterations(argc, argv);
	for (std::size_t i = 0; i < iterations; ++i)
	{
		std::cout << "--- Round " << (i + 1) << " ---" << std::endl;
		Base *instance = generate();
		identify(instance);
		identify(*instance);
		delete instance;
	}
	return 0;
}
