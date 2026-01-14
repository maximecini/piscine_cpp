/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ICharacter.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/14 03:40:00 by rcini-ha          #+#    #+#             */
/*   Updated: 2025/11/14 04:09:26 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ICHARACTER_HPP
# define ICHARACTER_HPP

# include <string>

class AMateria;

class ICharacter
{
public:
	virtual ~ICharacter();
	virtual std::string const	&getName() const = 0;
	virtual void		equip(AMateria *m) = 0;
	virtual void		unequip(int idx) = 0;
	virtual void		use(int idx, ICharacter &target) = 0;
};

#endif
