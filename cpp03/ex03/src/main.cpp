/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 16:15:00 by rcini-ha          #+#    #+#             */
/*   Updated: 2025/11/10 15:27:33 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "common.hpp"
#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"

int main(void)
{
	std::cout << "--- Constructing objects ---" << std::endl;
	ClapTrap ct("clappy");
	ScavTrap st("scavvy");
	FragTrap ft("fraggy");

	std::cout << "--- Testing attacks ---" << std::endl;
	ct.attack("target1");
	st.attack("target2");
	ft.attack("target3");

	std::cout << "--- Testing special actions ---" << std::endl;
	st.guardGate();
	ft.highFivesGuys();

	std::cout << "--- Destruction will occur in reverse order ---" << std::endl;
	return 0;
}
