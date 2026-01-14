/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/12 15:09:12 by rcini-ha          #+#    #+#             */
/*   Updated: 2025/10/26 15:45:28 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fonction.hpp"


int	ft_get_line(std::string &choice)
{
	if (!std::getline(std::cin, choice))
	{
		if (std::cin.eof())
		{
			std::cout << "\nFin de l'entrée (Ctrl+D). Sortie du programme.\n";
			return (1);
		}
		std::cin.clear();
		return (2);
	}
	return (0);
}
bool	is_valid_string(const std::string &str)
{
	unsigned char	c;

	if (str.empty())
		return (false);
	for (size_t i = 0; i < str.size(); i++)
	{
		c = str[i];
		if (c == '\\' || c == '/' || c == '\n' || c == '\t' || c == '\r'
			|| c == '\v' || c == '\f')
			return (false);
		if (c < 32 || c > 126)
			return (false);
	}
	return (true);
}

void	clear_terminal(void)
{
	std::cout << "\033[2J\033[1;1H";
}

std::string	trim(const std::string &str)
{
	size_t	start;
	size_t	end;

	start = 0;
	while (start < str.size() && std::isspace(str[start]))
		start++;
	if (start == str.size())
		return ("");
	end = str.size() - 1;
	while (end > start && std::isspace(str[end]))
		end--;
	return (str.substr(start, end - start + 1));
}

std::string	to_upper(const std::string &str)
{
	std::string	result;

	result = str;
	for (size_t i = 0; i < result.size(); i++)
		result[i] = std::toupper(result[i]);
	return (result);
}



