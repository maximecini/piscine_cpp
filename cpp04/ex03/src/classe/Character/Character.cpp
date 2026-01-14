/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Character.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/14 04:30:00 by rcini-ha          #+#    #+#             */
/*   Updated: 2025/11/14 04:04:41 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Character.hpp"
#include "../AMateria/AMateria.hpp"
#include <iostream>

Character::Character(const std::string &name) : _name(name)
{
	for (int i = 0; i < 4; i++)
		_inv[i] = NULL;
}

Character::Character(const Character &other) : _name(other._name)
{
	for (int i = 0; i < 4; i++)
	{
		if (other._inv[i] != NULL)
			_inv[i] = other._inv[i]->clone();
		else
			_inv[i] = NULL;
	}
}

Character &Character::operator=(const Character &other)
{
	if (this != &other)
	{
		_name = other._name;
		for (int i = 0; i < 4; i++)
		{
			if (_inv[i] != NULL)
			{
				delete _inv[i];
				_inv[i] = NULL;
			}
		}
		for (int i = 0; i < 4; i++)
		{
			if (other._inv[i] != NULL)
				_inv[i] = other._inv[i]->clone();
			else
				_inv[i] = NULL;
		}
	}
	return (*this);
}

Character::~Character()
{
	for (int i = 0; i < 4; i++)
	{
		if (_inv[i] != NULL)
		{
			delete _inv[i];
			_inv[i] = NULL;
		}
	}
}

std::string const &Character::getName() const
{
	return (_name);
}

void	Character::equip(AMateria *m)
{
	if (m == NULL)
		return ;
	for (int i = 0; i < 4; i++)
	{
		if (_inv[i] == NULL)
		{
			_inv[i] = m;
			return ;
		}
	}
}

void	Character::unequip(int idx)
{
	if (idx < 0 || idx >= 4)
		return ;
	_inv[idx] = NULL;
}

void	Character::use(int idx, ICharacter &target)
{
	if (idx < 0 || idx >= 4)
		return ;
	if (_inv[idx] != NULL)
		_inv[idx]->use(target);
}

void	Character::printInventory() const
{
	std::cout << "Inventory of " << _name << ":\n";
	for (int i = 0; i < 4; i++)
	{
		std::cout << "  [" << i << "] = ";
		if (_inv[i] != NULL)
			std::cout << _inv[i]->getType() << "\n";
		else
			std::cout << "(empty)\n";
	}
}
