/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/30 12:49:29 by rcini-ha          #+#    #+#             */
/*   Updated: 2025/11/12 14:58:29 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HUMANA_HPP
# define HUMANA_HPP

# include "common.hpp"
# include "Weapon.hpp"

class HumanA
{
  public:
	HumanA(const std::string &name, Weapon &weapon);
	~HumanA();
	void attack() const;
	const std::string &getName() const;

  private:
	std::string _name;
	Weapon &_weapon;
};

#endif
