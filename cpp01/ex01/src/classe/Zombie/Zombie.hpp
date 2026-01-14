/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 15:40:00 by rcini-ha          #+#    #+#             */
/*   Updated: 2025/10/29 17:04:43 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ZOMBIE_HPP
# define ZOMBIE_HPP

# include <iostream>
# include <string>

class Zombie
{
  public:
  	Zombie();
	Zombie(std::string name);
	~Zombie(void);
	void announce(void);
	void setName(std::string name);


  private:
	std::string name;
};

Zombie* zombieHorde(int N, std::string name);
#endif
