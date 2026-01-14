/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 16:15:00 by rcini-ha          #+#    #+#             */
/*   Updated: 2025/11/16 03:29:54 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "class/Bureaucrat/Bureaucrat.hpp"
#include "class/Form/Form.hpp"
#include "common.hpp"

int	main(void)
{
	Bureaucrat	h;

	std::cout << "===== TEST 1 : Constructeur OK =====" << std::endl;
	try
	{
		Bureaucrat a("Alice", 42);
		std::cout << a << std::endl;
	}
	catch (std::exception &e)
	{
		std::cout << "Erreur : " << e.what() << std::endl;
	}
	std::cout << "\n===== TEST 2 : Constructeur Grade Trop Haut =====" << std::endl;
	try
	{
		Bureaucrat b("Bob", 0);
		std::cout << b << std::endl;
	}
	catch (std::exception &e)
	{
		std::cout << "Erreur : " << e.what() << std::endl;
	}
	std::cout << "\n===== TEST 3 : Constructeur Grade Trop Bas =====" << std::endl;
	try
	{
		Bureaucrat c("Charles", 200);
		std::cout << c << std::endl;
	}
	catch (std::exception &e)
	{
		std::cout << "Erreur : " << e.what() << std::endl;
	}
	std::cout << "\n===== TEST 4 : incrementGrade() =====" << std::endl;
	try
	{
		Bureaucrat d("Diana", 3);
		std::cout << d << std::endl;
		d.incrementGrade();
		std::cout << d << std::endl;
		d.incrementGrade();
		std::cout << d << std::endl;
		d.incrementGrade();
		std::cout << d << std::endl;
	}
	catch (std::exception &e)
	{
		std::cout << "Erreur : " << e.what() << std::endl;
	}
	std::cout << "\n===== TEST 5 : decrementGrade() =====" << std::endl;
	try
	{
		Bureaucrat e("Edgar", 149);
		std::cout << e << std::endl;
		e.decrementGrade();
		std::cout << e << std::endl;
		e.decrementGrade();
		std::cout << e << std::endl;
	}
	catch (std::exception &e)
	{
		std::cout << "Erreur : " << e.what() << std::endl;
	}
	std::cout << "\n===== TEST 7 : Copie et operator= =====" << std::endl;
	try
	{
		Bureaucrat f("Franck", 10);
		Bureaucrat g(f);
		h = f;
		std::cout << f << std::endl;
		std::cout << g << std::endl;
		std::cout << h << std::endl;
	}
	catch (std::exception &e)
	{
		std::cout << "Erreur : " << e.what() << std::endl;
	}
	std::cout << "\n===== TEST 7 : signed = =====" << std::endl;
	try
	{
		Bureaucrat franck("franck", 10);
		Form formulaire11("formulair 11", 11, 8);
		Form formulaire5("formulair5", 5, 8);
		franck.signForm(formulaire11);
		franck.signForm(formulaire5);
	}
	catch (std::exception &e)
	{
		std::cout << "Erreur : " << e.what() << std::endl;
	}
	return (0);
}
