/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fonction.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/10 11:21:24 by rcini-ha          #+#    #+#             */
/*   Updated: 2025/10/26 15:49:22 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FONCTION_HPP
# define FONCTION_HPP

# include <iostream>
# include <string>

bool		is_valid_string(const std::string &str);
bool		get_input(std::string &str, const std::string &prompt);
bool		get_valid_input(std::string &dest, const std::string &prompt,
				bool (*fonction)(const std::string &));
int			ft_get_line(std::string &choice);
void		clear_terminal(void);
std::string	trim(const std::string &str);
std::string	to_upper(const std::string &str);

#endif
