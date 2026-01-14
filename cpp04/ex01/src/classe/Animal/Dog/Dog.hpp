/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 10:40:37 by rcini-ha          #+#    #+#             */
/*   Updated: 2025/11/14 00:08:05 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef DOG_HPP
# define DOG_HPP

#include "common.hpp"
#include "Animal.hpp"

class Brain;

class Dog : public Animal
{
private:
    Brain *brain;
public:
	Dog();
	Dog(const Dog &other);
	Dog &operator=(const Dog &other);
	~Dog();

	// print the address of the internal Brain (for debug/verification)
	void printBrainAddress() const;

	void makeSound() const;
};

#endif



