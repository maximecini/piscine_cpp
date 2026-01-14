/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/02 13:52:11 by rcini-ha          #+#    #+#             */
/*   Updated: 2025/11/12 14:58:29 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HARL_HPP
# define HARL_HPP

# include "common.hpp"

class Harl
{
  public:
	Harl();
	~Harl();
	void complain(const std::string &level);

  private:
	void debug();
	void info();
	void warning();
	void error();
};

#endif


