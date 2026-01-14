/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   weapon.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 15:40:00 by rcini-ha          #+#    #+#             */
/*   Updated: 2025/11/01 17:20:51 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */



#include "Weapon.hpp"


Weapon::Weapon(){}
Weapon::Weapon(std::string type): _type(type){}
Weapon::~Weapon(){}

const std::string &Weapon:: getType() const
{
	return this->_type;
}

Weapon &Weapon::setType(std::string type)
{
	this->_type = type;
	return *this;
}
