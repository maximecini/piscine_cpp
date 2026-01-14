/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   humanB.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 15:40:00 by rcini-ha          #+#    #+#             */
/*   Updated: 2025/11/12 14:58:29 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanB.hpp"

HumanB::HumanB(const std::string &name) : _name(name), _weapon(NULL)
{
}

HumanB::~HumanB()
{
}

const std::string &HumanB::getName() const
{
	return this->_name;
}

void HumanB::setWeapon(Weapon &weapon)
{
	this->_weapon = &weapon;
}

void HumanB::attack() const
{
	if (this->_weapon)
	{
		std::cout << this->_name << " attacks with their "
				<< this->_weapon->getType() << std::endl;
	}
	else
	{
		std::cout << this->_name << " has no weapon!" << std::endl;
	}
}
