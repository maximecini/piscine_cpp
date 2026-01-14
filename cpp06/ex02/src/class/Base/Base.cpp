/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Base.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 16:09:25 by rcini-ha          #+#    #+#             */
/*   Updated: 2025/11/16 07:20:43 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Base.hpp"
#include "A/A.hpp"
#include "B/B.hpp"
#include "C/C.hpp"

#include <cstdlib>
#include <ctime>
#include <iostream>
#include <typeinfo>


Base::~Base(){}

Base *generate(void)
{
	static bool seeded = false;
	if (!seeded)
	{
		std::srand(static_cast<unsigned int>(std::time(NULL)));
		seeded = true;
	}
	int pick = std::rand() % 3;
	switch (pick)
	{
		case 0:
			std::cout << "[generate] Instantiating A" << std::endl;
			return new A();
		case 1:
			std::cout << "[generate] Instantiating B" << std::endl;
			return new B();
		default:
			std::cout << "[generate] Instantiating C" << std::endl;
			return new C();
	}
}

void identify(Base *p)
{
	if (!p)
	{
		std::cout << "[identify(ptr)] Null pointer" << std::endl;
		return;
	}
	if (dynamic_cast<A *>(p))
	{
		std::cout << "[identify(ptr)] A" << std::endl;
		return;
	}
	if (dynamic_cast<B *>(p))
	{
		std::cout << "[identify(ptr)] B" << std::endl;
		return;
	}
	if (dynamic_cast<C *>(p))
	{
		std::cout << "[identify(ptr)] C" << std::endl;
		return;
	}
	std::cout << "[identify(ptr)] Unknown type" << std::endl;
}

static void announceRef(char type)
{
	std::cout << "[identify(ref)] " << type << std::endl;
}

void identify(Base &p)
{
	try
	{
		(void)dynamic_cast<A &>(p);
		announceRef('A');
		return;
	}
	catch (std::bad_cast const &){}
	try
	{
		(void)dynamic_cast<B &>(p);
		announceRef('B');
		return;
	}
	catch (std::bad_cast const &){}
	try
	{
		(void)dynamic_cast<C &>(p);
		announceRef('C');
		return;
	}
	catch (std::bad_cast const &){}
	std::cout << "[identify(ref)] Unknown type" << std::endl;
}


