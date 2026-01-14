/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 16:15:00 by rcini-ha          #+#    #+#             */
/*   Updated: 2025/11/14 01:25:17 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "common.hpp"
#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"

int main(void)
{
	std::cout << "--- Polymorphism test ---" << std::endl;

	Animal* meta = new Animal();
	Dog* j = new Dog();
	Cat* i = new Cat();

	Animal* aj = j;
	Animal* ai = i;

	std::cout << aj->getType() << " says: ";
	aj->makeSound();
	std::cout << ai->getType() << " says: ";
	ai->makeSound();
	meta->makeSound();

	std::cout << "\n[verify] dynamic Dog instance brain address:" << std::endl;
	j->printBrainAddress();
	std::cout << "[verify] dynamic Cat instance brain address:" << std::endl;
	i->printBrainAddress();

	delete meta;
	delete j;
	delete i;

	std::cout << "\n--- Cat Brain copy test ---" << std::endl;
	std::cout << "Creating Cat c1 on stack" << std::endl;
	Cat c1;
	c1.printBrainAddress();

	std::cout << "Copying Cat c1 -> c2 (copy constructor)" << std::endl;
	Cat c2 = c1; // copy constructor
	c2.printBrainAddress();

	std::cout << "Addresses should be different if deep copy succeeded" << std::endl;

	c2.makeSound();

	return 0;
}
