/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 15:40:00 by rcini-ha          #+#    #+#             */
/*   Updated: 2025/11/12 15:03:38 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>

int	main(void)
{
	std::string str = "HI THIS IS BRAIN";
	std::string *stringPTR = &str;
	std::string &stringREF = str;

	std::cout << "Adresse memoire de la variable string : " << &str << std::endl;
	std::cout << "Adresse memoire contenue dans stringPTR : " << stringPTR << std::endl;
	std::cout << "Adresse memoire de stringREF : " << &stringREF << std::endl;

	std::cout << "Valeur de la variable string : " << str << std::endl;
	std::cout << "Valeur pointee par stringPTR : " << *stringPTR << std::endl;
	std::cout << "Valeur pointee par stringREF : " << stringREF << std::endl;
	return (0);
}
