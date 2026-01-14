/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 11:10:44 by rcini-ha          #+#    #+#             */
/*   Updated: 2025/11/16 12:41:36 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "Intern.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include <algorithm>
#include <cctype>

static AForm *createShrub(const std::string &target) { return new ShrubberyCreationForm(target); }
static AForm *createRobot(const std::string &target) { return new RobotomyRequestForm(target); }
static AForm *createPres(const std::string &target) { return new PresidentialPardonForm(target); }

Intern::Intern() {}

Intern::Intern(const Intern &other) { (void)other; }

Intern &Intern::operator=(const Intern &other)
{
	(void)other;
	return *this;
}

Intern::~Intern() {}

static std::string toLower(const std::string &s)
{
	std::string out(s);
	std::transform(out.begin(), out.end(), out.begin(), (int(*)(int))std::tolower);
	return out;
}

AForm *Intern::makeForm(const std::string &formName, const std::string &target) const
{
	const std::string names[] = {"shrubbery creation", "robotomy request", "presidential pardon"};
	AForm *(*creators[])(const std::string &) = { &createShrub, &createRobot, &createPres };

	std::string key = toLower(formName);
	for (size_t i = 0; i < 3; ++i)
	{
		if (key == names[i])
		{
			AForm *f = creators[i](target);
			std::cout << "Intern creates " << formName << std::endl;
			return f;
		}
	}
	std::cout << "Intern: error: form '" << formName << "' does not exist" << std::endl;
	return NULL;
}

