/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   megaphone.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/28 11:28:28 by rcini-ha          #+#    #+#             */
/*   Updated: 2025/09/28 15:23:09 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <cctype>
#include <iostream>
#include <string>

int	main(int argc, char **argv)
{
	if (argc == 1)
		return ((std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << std::endl),1);
	std::string Majusucle;
	for (int i = 1; i < argc; i++)
		Majusucle += argv[i];
	for (size_t j = 0; j < Majusucle.size(); j++)
		Majusucle[j] = std::toupper(static_cast<unsigned char>(Majusucle[j]));
	std::cout << Majusucle << std::endl;
}
