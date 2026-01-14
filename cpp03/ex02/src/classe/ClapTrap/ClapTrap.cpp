/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 16:09:25 by rcini-ha          #+#    #+#             */
/*   Updated: 2025/11/10 15:25:52 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

// canonique
ClapTrap::ClapTrap(std::string name) : _name(name), _hitPoints(10),
	_energyPoints(10), _attackDamage(0)
{
	std::cout << "ClapTrape: Parametric constructor called for " << this->_name << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap &other)
{
	std::cout << "ClapTrape: Copy constructor called for " << this->_name << std::endl;
	*this = other;
}

ClapTrap &ClapTrap::operator=(const ClapTrap &other)
{
	std::cout << "ClapTrape: Copy assignment operator called" << std::endl;
	if (this == &other)
		return (*this);
	this->_name = other._name;
	this->_hitPoints = other._hitPoints;
	this->_energyPoints = other._energyPoints;
	this->_attackDamage = other._attackDamage;
	return (*this);
}

ClapTrap::~ClapTrap()
{
	std::cout << "ClapTrape: destructor called for " << this->_name << std::endl;
}

void ClapTrap::attack(const std::string &target)
{
	if (this->_energyPoints && this->_hitPoints)
	{
		std::cout << "ClapTrap " << (this->_name.empty() ? "not_name" : this->_name) << " attacks " << target << ",causing " << this->_attackDamage << " points of damage!" << std::endl;
		this->_energyPoints -= 1;
	}
	else
	{
		std::cout << "ClapTrap " << _name << " can’t attack: no hit points or energy point left!" << std::endl;
	}
}

void ClapTrap::beRepaired(unsigned int amount)
{
	if (this->_energyPoints && this->_hitPoints)
	{
		this->_hitPoints += amount;
		std::cout << "ClapTrap " << this->_name << "repaired " << amount << " Hp!" << std::endl;
		this->_energyPoints -= 1;
	}
	else
	{
		std::cout << "ClapTrap " << _name << " can’t attack: no hit points or energy point left!" << std::endl;
	}
}

void ClapTrap::takeDamage(unsigned int amount)
{
	if (this->_energyPoints && this->_hitPoints)
	{
		std::cout << "ClapTrap " << this->_name << " takes " << amount << " damage!" << std::endl;
		if (amount >= this->_hitPoints)
		{
			this->_hitPoints = 0;
			std::cout << "💀 ClapTrap " << this->_name << " has died!" << std::endl;
		}
		else
			this->_hitPoints -= amount;
		this->_energyPoints -= 1;
	}
	else
	{
		std::cout << "ClapTrap " << _name << " can’t attack: no hit points or energy point left!" << std::endl;
	}
}

// ---------
// Getters
// ---------

std::string ClapTrap::getName(void) const
{
	return (this->_name);
}

int ClapTrap::getHitPoints(void) const
{
	std::cout << "ClapTrap " << _name << " have " << this->_hitPoints << " hit points" << std::endl;
	return (this->_hitPoints);
}

int ClapTrap::getEnergyPoints(void) const
{
	return (this->_energyPoints);
}

int ClapTrap::getAttackDamage(void) const
{
	return (this->_attackDamage);
}

// ---------
// Setters
// ---------

void ClapTrap::setName(std::string const &name)
{
	this->_name = name;
}

void ClapTrap::setHitPoints(int value)
{
	if (value < 0)
		value = 0;
	this->_hitPoints = value;
}

void ClapTrap::setEnergyPoints(int value)
{
	if (value < 0)
		value = 0;
	this->_energyPoints = value;
}

void ClapTrap::setAttackDamage(int value)
{
	if (value < 0)
		value = 0;
	this->_attackDamage = value;
}
