/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/14 04:45:00 by rcini-ha          #+#    #+#             */
/*   Updated: 2025/11/15 23:11:51 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "classe/MateriaSource/MateriaSource.hpp"
#include "classe/Character/Character.hpp"
#include "classe/Ice/Ice.hpp"
#include "classe/Cure/Cure.hpp"
#include <iostream>

static void	showHeader(const std::string &title)
{
    std::cout << "\n=== " << title << " ===" << std::endl;
}

int	main(void)
{
    IMateriaSource	*library = new MateriaSource();
    library->learnMateria(new Ice());
    library->learnMateria(new Cure());
    library->learnMateria(new Ice());
    library->learnMateria(new Cure());
    library->learnMateria(new Ice());

    Character	me("me");
    Character	enemy("bob");
    AMateria	*slot0 = NULL;
    AMateria	*slot1 = NULL;
    AMateria	*tmp;

    showHeader("Creation via MateriaSource");
    slot0 = library->createMateria("ice");
    me.equip(slot0);
    slot1 = library->createMateria("cure");
    me.equip(slot1);
    tmp = library->createMateria("fire");
    if (tmp == NULL)
        std::cout << "Unknown materia 'fire'" << std::endl;

    me.printInventory();

    showHeader("Use on target");
    me.use(0, enemy);
    me.use(1, enemy);
    me.use(2, enemy);

    showHeader("Deep copy check");
    Character	copy(me);
    me.unequip(0);
    delete slot0;
    me.use(0, enemy);
    copy.use(0, enemy);
    me.unequip(1);
    delete slot1;
    delete library;
    return (0);
}
