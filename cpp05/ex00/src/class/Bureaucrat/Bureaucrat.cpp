/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 16:09:25 by rcini-ha          #+#    #+#             */
/*   Updated: 2025/11/16 01:50:21 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"


const char *Bureaucrat::GradeTooHighException::what() const throw(){return "Grade too high";}
const char *Bureaucrat::GradeTooLowException::what() const throw(){return "Grade too low";}

Bureaucrat::Bureaucrat() : _name("Default"), _grade(150)
{
	checkGrade(_grade);
}

// canonique
Bureaucrat::~Bureaucrat(){}
Bureaucrat::Bureaucrat(std::string name, int grade) : _name(name), _grade(grade){checkGrade(grade);}
Bureaucrat::Bureaucrat(const Bureaucrat &other) : _name(other._name), _grade(other._grade) {}
Bureaucrat &Bureaucrat::operator=(const Bureaucrat &other)
{
	if (this == &other)
		return (*this);
	this->_grade = other._grade;
	return (*this);
}

// Getter/Setter
const std::string &Bureaucrat::getName() const{ return _name;}
int Bureaucrat::getGrade() const{return (this->_grade);}

// Methode
void Bureaucrat::checkGrade(int grade)
{
	if (grade < 1)
		throw GradeTooHighException();

	if (grade > 150)
		throw GradeTooLowException();
}
void Bureaucrat::decrementGrade()
{
	checkGrade(_grade + 1);
	_grade++;
}
void Bureaucrat::incrementGrade()
{
	checkGrade(_grade - 1);
	_grade--;
}

std::ostream &operator<<(std::ostream &out, const Bureaucrat &Bureaucrat)
{
	out << Bureaucrat.getName() << ", bureaucrat grade " << Bureaucrat.getGrade() << ".";
	return out;
}


