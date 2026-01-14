/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 16:15:00 by rcini-ha          #+#    #+#             */
/*   Updated: 2025/11/16 11:33:28 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "common.hpp"
#include "class/Bureaucrat/Bureaucrat.hpp"
#include "class/AForm/AForm.hpp"
#include "class/ShrubberyCreationForm/ShrubberyCreationForm.hpp"
#include <cstdlib>
#include <ctime>
#include "class/RobotomyRequestForm/RobotomyRequestForm.hpp"
#include "class/PresidentialPardonForm/PresidentialPardonForm.hpp"
#include "class/Intern/Intern.hpp"
#include <vector>

int	main(void)
{
	try
	{
		// Bureaucrats
		Bureaucrat high("Alice", 1);
		Bureaucrat minister("Minister", 25);
		Bureaucrat mid("Charlie", 50);
		Bureaucrat low("Bob", 150);

		ShrubberyCreationForm shrub("garden");
		RobotomyRequestForm robot("Bender");
		PresidentialPardonForm president("Ford Prefect");


		std::vector<AForm*> created;

		std::cout << shrub << std::endl;

		std::cout << "=> try execute without sign (should throw)" << std::endl;
		try
		{
			shrub.execute(high);
		}
		catch (const std::exception &e)
		{
			std::cout << "Execution failed: " << e.what() << std::endl;
		}

		std::cout << "\n=> Bob (grade 150) tries to sign:" << std::endl;
		low.signForm(shrub);

		std::cout << "\n=> Alice (grade 1) signs:" << std::endl;
		high.signForm(shrub);

		std::cout << "\n=> Bob tries to execute (should fail due to low grade):" << std::endl;
		try
		{
			shrub.execute(low);
		}
		catch (const std::exception &e)
		{
			std::cout << "Execution failed: " << e.what() << std::endl;
		}

		std::cout << "\n=> Alice executes (should create file):" << std::endl;
		try
		{
			shrub.execute(high);
			std::cout << "Execution by Alice succeeded." << std::endl;
		}
		catch (const std::exception &e)
		{
			std::cout << "Execution failed: " << e.what() << std::endl;
		}

		// ---------------- RobotomyRequestForm tests ----------------
		std::cout << "\n--- RobotomyRequestForm tests ---" << std::endl;
		std::cout << robot << std::endl;
		low.signForm(robot);

		high.signForm(robot);
		std::srand((unsigned)std::time(NULL));
		for (int i = 0; i < 3; ++i)
		{
			try { robot.execute(high); }
			catch (const std::exception &e) { std::cout << "Robotomy execution failed: " << e.what() << std::endl; }
		}

		// ---------------- PresidentialPardonForm tests ----------------
	std::cout << "\n--- PresidentialPardonForm tests ---" << std::endl;
	std::cout << president << std::endl;
	low.signForm(president);
	minister.signForm(president);
		try { president.execute(low); }
		catch (const std::exception &e) { std::cout << "Execution failed: " << e.what() << std::endl; }

		try { president.execute(high); std::cout << "Presidential pardon executed by Alice." << std::endl; }
		catch (const std::exception &e) { std::cout << "Execution failed: " << e.what() << std::endl; }

		// ---------------- Intern tests (ex03) ----------------
		std::cout << "\n--- Intern.makeForm tests ---" << std::endl;
		Intern someRandomIntern;
		AForm *f1 = someRandomIntern.makeForm("robotomy request", "Bender");
		if (f1)
		{
			created.push_back(f1);
			high.signForm(*f1);
			try { f1->execute(high); }
			catch (const std::exception &e) { std::cout << "Execution failed: " << e.what() << std::endl; }
		}

		AForm *f2 = someRandomIntern.makeForm("shrubbery creation", "Home");
		if (f2)
		{
			created.push_back(f2);
			high.signForm(*f2);
			try { f2->execute(high); }
			catch (const std::exception &e) { std::cout << "Execution failed: " << e.what() << std::endl; }
		}

		AForm *f3 = someRandomIntern.makeForm("presidential pardon", "Marvin");
		if (f3)
		{
			created.push_back(f3);
			high.signForm(*f3);
			try { f3->execute(high); }
			catch (const std::exception &e) { std::cout << "Execution failed: " << e.what() << std::endl; }
		}

		AForm *f4 = someRandomIntern.makeForm("non existent", "Nobody");
		if (f4)
		{
			created.push_back(f4);
		}

		for (std::size_t i = 0; i < created.size(); ++i)
			delete created[i];
	}
	catch (const std::exception &e)
	{
		std::cerr << "Unhandled exception in main: " << e.what() << std::endl;
		return 1;
	}

	return 0;
}
