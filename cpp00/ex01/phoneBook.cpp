/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   phoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/28 11:28:28 by rcini-ha          #+#    #+#             */
/*   Updated: 2025/10/26 15:58:34 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "class/PhoneBook/PhoneBook.hpp"
#include "class/Contact/Contact.hpp"
#include "fonction.hpp"

// Affiche le menu principal
void	print_menu(void)
{
	std::cout << "MENU" << std::endl;
	std::cout << "ADD" << std::endl;
	std::cout << "SEARCH" << std::endl;
	std::cout << "EXIT" << std::endl;
}

int	main(void)
{
	PhoneBook	PhoneBook;
	Contact		user;
	int			res;

	std::string choice;
	while (true)
	{
		print_menu();
		res = ft_get_line(choice);
		if (res == 1)
			break ;
		else if (res == 2)
			continue ;
		choice = to_upper(trim(choice));
		if (choice == "ADD")
		{
			user = user.add_user();
			PhoneBook.add(user);
			clear_terminal();
		}
		else if (choice == "SEARCH")
		{
			clear_terminal();
			PhoneBook.search();
		}
		else if (choice == "EXIT")
			break ;
		else if (!choice.empty())
			std::cout << "Commande inconnue." << std::endl;
	}
	return (0);
}
