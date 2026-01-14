/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 16:15:00 by rcini-ha          #+#    #+#             */
/*   Updated: 2025/11/18 15:40:03 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <iomanip>
#include "Data.hpp"
#include "class/Serializer/Serializer.hpp"

static void printData(const std::string &label, const Data *ptr)
{
	std::cout << label << " ptr=" << ptr;
	if (ptr)
	{
		std::cout << " | id=" << ptr->id
			  << " name=\"" << ptr->name << "\""
			  << " rating=" << std::fixed << std::setprecision(1) << ptr->rating;
	}
	std::cout << std::endl;
}

int main()
{
	Data sample(1337, "Serializer42", 4.2);
	Data *original = &sample;

	std::cout << "===== Serializer demo =====" << std::endl;
	printData("Original", original);

	uintptr_t raw = Serializer::serialize(original);
	std::cout << "Serialized uintptr_t value: " << raw << std::endl;

	Data *recovered = Serializer::deserialize(raw);
	printData("Recovered", recovered);

	if (recovered == original)
		std::cout << "Result: SUCCESS (pointers match)" << std::endl;
	else
		std::cout << "Result: FAILURE (pointers differ)" << std::endl;

	return 0;
}
