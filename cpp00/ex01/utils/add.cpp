/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   add.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/10 11:19:47 by rcini-ha          #+#    #+#             */
/*   Updated: 2025/10/20 13:48:48 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "fonction.hpp"



bool	handle_input_error(void)
{
	if (std::cin.eof())
	{
		std::cout << "\nFin de l'entrée (Ctrl+D). Retour au menu." << std::endl;
		std::cin.clear();
		return (false);
	}
	if (std::cin.fail())
	{
		std::cin.clear();
		return (false);
	}
	return (true);
}

bool	get_input(std::string &str, const std::string &prompt)
{
	std::cout << prompt << std::endl;
	if (!std::getline(std::cin, str))
		return (handle_input_error());
	return (true);
}

bool	get_valid_input(std::string &dest, const std::string &prompt, bool (*fonction)(const std::string&))
{
	std::string input;
	while (true)
	{
		if (!get_input(input, prompt))
			return (false);
		if (fonction(input))
		{
			dest = input;
			return (true);
		}
		std::cout << "Entrée invalide, réessayez :" << std::endl;
	}
}
