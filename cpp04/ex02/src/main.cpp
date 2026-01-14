/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 16:15:00 by rcini-ha          #+#    #+#             */
/*   Updated: 2025/11/14 01:25:30 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"
#include "common.hpp"

int	main(void)
{
	Dog *dj = new Dog();
	Cat *ci = new Cat();
	Animal *j = dj;
	Animal *i = ci;

	std::cout << "--- Polymorphism test ---" << std::endl;
	std::cout << j->getType() << " says: ";
	j->makeSound();
	std::cout << i->getType() << " says: ";
	i->makeSound();

	std::cout << "\n[verify] dynamic Dog instance brain address:" << std::endl;
	dj->printBrainAddress();
	std::cout << "[verify] dynamic Cat instance brain address:" << std::endl;
	ci->printBrainAddress();

	delete j;
	delete i;

	std::cout << "\n--- Cat Brain copy test ---" << std::endl;
	std::cout << "Creating Cat c1 on stack" << std::endl;
	Cat c1;
	Cat c2;
	c1.printBrainAddress();
	std::cout << "Copying Cat c1 -> c2 (copy assignment)" << std::endl;
	c2 = c1;
	c2.printBrainAddress();
	std::cout << "Addresses should be different if deep copy succeeded" << std::endl;
	c2.makeSound();
	return (0);
}
