/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 16:15:00 by rcini-ha          #+#    #+#             */
/*   Updated: 2025/11/15 23:09:46 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "common.hpp"
#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongAnimal/WrongAnimal.hpp"
#include "WrongAnimal/WrongCat.hpp"

int main(void)
{
	std::cout << "--- Creation d'objets ---" << std::endl;
	Animal *meta = new Animal("Animal");
	Animal *dog = new Dog();
	Animal *cat = new Cat();

	std::cout << "\n--- Types ---" << std::endl;
	std::cout << "meta type: " << meta->getType() << std::endl;
	std::cout << "dog type: " << dog->getType() << std::endl;
	std::cout << "cat type: " << cat->getType() << std::endl;

	std::cout << "\n--- makeSound() ---" << std::endl;
	meta->makeSound();
	dog->makeSound();
	cat->makeSound();

	std::cout << "\n--- Test copy/assignment ---" << std::endl;
	Dog basic;
	basic.makeSound();
	Dog copy = basic;
	copy.makeSound();
	Dog assign;
	assign = basic;
	assign.makeSound();

	std::cout << "\n--- Destruction des objets dynamiques ---" << std::endl;
	delete meta;
	delete dog;
	delete cat;

	std::cout << "\n--- Wrong classes polymorphism test ---" << std::endl;
	WrongAnimal *w = new WrongCat();
	w->makeSound();
	delete w;

	return 0;
}
