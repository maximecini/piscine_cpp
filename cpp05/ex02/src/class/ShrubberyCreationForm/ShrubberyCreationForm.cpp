/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ShrubberyCreationForm.cpp                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 07:26:56 by rcini-ha          #+#    #+#             */
/*   Updated: 2025/11/16 08:11:20 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ShrubberyCreationForm.hpp"

ShrubberyCreationForm::ShrubberyCreationForm(): AForm("ShrubberyCreationForm",145,137){}
ShrubberyCreationForm::ShrubberyCreationForm(const std::string &target): AForm("ShrubberyCreationForm", 145, 137), _target(target){}
ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm &other ): AForm(other),_target(other._target){}
ShrubberyCreationForm &ShrubberyCreationForm::operator=(const ShrubberyCreationForm &other)
{
	if (this != &other)
	{
		AForm::operator=(other);
		_target = other._target;
	}
	return *this;
}
ShrubberyCreationForm::~ShrubberyCreationForm(){}

//Methode
void ShrubberyCreationForm::execute(Bureaucrat const & executor) const
{
	if (!this->getIsSigned())
		throw AForm::AFormNotSignedException();

	if (executor.getGrade() > this->getGradeToExecute())
		throw AForm::GradeTooLowException();

	std::ofstream file((_target + "_shrubbery").c_str());
	if(!file)
		throw std::runtime_error("Erreur : impossible d'ouvrir le fichier.");

	file << "       _-_        \n";
	file << "    /~~   ~~\\    \n";
	file << " /~~         ~~\\ \n";
	file << "{               }\n";
	file << " \\  _-     -_  / \n";
	file << "   ~  \\\\ //  ~   \n";
	file << "_- -   | | _- _   \n";
	file << "  _ -  | |   -_   \n";
	file << "      // \\\\       \n";

	file.close();

}
