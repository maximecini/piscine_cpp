/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   harl.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/02 13:52:09 by rcini-ha          #+#    #+#             */
/*   Updated: 2025/11/12 14:58:29 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"

Harl::Harl()
{
}

Harl::~Harl()
{
}

void Harl::debug()
{
	std::cout << "[ DEBUG ] I love having extra bacon for my 7XL-double-cheese-triple-pickle-special-ketchup burger." << std::endl;
	std::cout << "[ DEBUG ] I really do!" << std::endl;
}

void Harl::info()
{
	std::cout << "[ INFO ] I cannot believe adding extra bacon costs more money." << std::endl;
	std::cout << "[ INFO ] You didn't put enough bacon in my burger!" << std::endl;
	std::cout << "[ INFO ] If you did, I wouldn't be asking for more!" << std::endl;
}

void Harl::warning()
{
	std::cout << "[ WARNING ] I think I deserve to have some extra bacon for free." << std::endl;
	std::cout << "[ WARNING ] I've been coming for years whereas you started working here just last month." << std::endl;
}

void Harl::error()
{
	std::cout << "[ ERROR ] This is unacceptable! I want to speak to the manager now." << std::endl;
}

void Harl::complain(const std::string &level)
{
	typedef void (Harl::*Action)();
	const std::string levels[] = {"DEBUG", "INFO", "WARNING", "ERROR"};
	const Action actions[] = {&Harl::debug, &Harl::info, &Harl::warning, &Harl::error};

	for (size_t i = 0; i < sizeof(levels) / sizeof(levels[0]); ++i)
	{
		if (level == levels[i])
		{
			(this->*actions[i])();
			return;
		}
	}
	std::cout << "[ Probably complaining about insignificant problems ]" << std::endl;
}

