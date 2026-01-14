/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/02 13:52:11 by rcini-ha          #+#    #+#             */
/*   Updated: 2025/11/12 14:39:53 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HARL_HPP
# define HARL_HPP

# include "common.hpp"

class Harl
{
  private:
	void debug();
	void info();
	void warning();
	void error();

  public:
	Harl();
	~Harl();
	void complain(std::string level);

};

#endif
