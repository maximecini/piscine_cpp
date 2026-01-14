/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 16:15:00 by rcini-ha          #+#    #+#             */
/*   Updated: 2025/11/10 14:59:27 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "common.hpp"
#include "ClapTrap.hpp"

int main(void)
{
	ClapTrap bambi("bambie");
	ClapTrap sims("sims");

	bambi.attack("sims");
	sims.takeDamage(bambi.getAttackDamage());
	bambi.setAttackDamage(12);
	sims.getHitPoints();
	bambi.attack("sims");
	sims.takeDamage(bambi.getAttackDamage());
	sims.getHitPoints();
	sims.attack("bambi");
	return 0;
}
