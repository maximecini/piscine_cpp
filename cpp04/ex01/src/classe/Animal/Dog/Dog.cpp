/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 10:40:40 by rcini-ha          #+#    #+#             */
/*   Updated: 2025/11/15 23:06:57 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../Brain/Brain.hpp"
#include "Dog.hpp"


Dog::Dog() : Animal("Dog")
{
	this->brain = new Brain();
	std::cout << "Dog constructor called" << std::endl;
}

Dog::Dog(const Dog &other) : Animal(other)
{
	std::cout << "Dog copy constructor called" << std::endl;
	if (other.brain)
	{
		this->brain = new Brain(*other.brain);
	}
	else
	{
		this->brain = NULL;
		std::cout << "    [debug] Dog copy ctor: other.brain is NULL" << std::endl;
	}
}
Dog &Dog::operator=(const Dog &other)
{
	std::cout << "Dog copy assignment operator called" << std::endl;
	if (this != &other)
	{
		Animal::operator=(other);
		if (this->brain)
		{
			delete this->brain;
		}
		if (other.brain)
		{
			this->brain = new Brain(*other.brain);
		}
		else
		{
			this->brain = NULL;
		}
	}
	return (*this);
}
Dog::~Dog()
{
	delete this->brain;
	std::cout << "Dog destructor called" << std::endl;
}

void Dog::makeSound() const
{
	std::cout << "wouaf wouaf" << std::endl;
}

void Dog::printBrainAddress() const
{
	std::cout << "[info] Dog::brain = " << (void*)this->brain << std::endl;
}
