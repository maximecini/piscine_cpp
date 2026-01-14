/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Character.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/14 04:30:00 by rcini-ha          #+#    #+#             */
/*   Updated: 2025/11/14 04:04:31 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHARACTER_HPP
# define CHARACTER_HPP

# include "../ICharacter/ICharacter.hpp"
# include <string>

class AMateria;

class Character : public ICharacter
{
public:
	Character(const std::string &name = "");
	Character(const Character &other);
	Character &operator=(const Character &other);
	virtual ~Character();

	virtual std::string const	&getName() const;
	virtual void		equip(AMateria *m);
	virtual void		unequip(int idx);
	virtual void		use(int idx, ICharacter &target);

	void	printInventory() const;

private:
	std::string	_name;
	AMateria	*_inv[4];
};

#endif
