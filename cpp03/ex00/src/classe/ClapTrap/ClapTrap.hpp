/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 16:09:28 by rcini-ha          #+#    #+#             */
/*   Updated: 2025/11/10 14:55:23 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CLAPTRAP_HPP
#define CLAPTRAP_HPP
#include "common.hpp"

class ClapTrap
{
private:
	std::string _name;
	unsigned int _hitPoints;
	unsigned int _energyPoints;
	unsigned int _attackDamage;

public:
	ClapTrap(std::string name);
	ClapTrap(const ClapTrap &other);
	ClapTrap &operator=(const ClapTrap &other);
	~ClapTrap();

	void attack(const std::string &target);
	void  takeDamage(unsigned int amount);
	void beRepaired(unsigned int amount);

		// --- Getters ---
	std::string getName(void) const;
	int         getHitPoints(void) const;
	int         getEnergyPoints(void) const;
	int         getAttackDamage(void) const;

	// --- Setters ---
	void        setName(std::string const &name);
	void        setHitPoints(int value);
	void        setEnergyPoints(int value);
	void        setAttackDamage(int value);
};

#endif

