/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 01:56:05 by rcini-ha          #+#    #+#             */
/*   Updated: 2025/11/16 07:20:57 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Form.hpp"
#include "Bureaucrat.hpp"
#include "common.hpp"

Form::Form() : _name("default"), _isSigned(false), _gradeToSign(1), _gradeToExecute(1)
{
	checkGrade(_gradeToSign);
	checkGrade(_gradeToExecute);
}

Form::Form(const std::string name, const int gradeTosign,
	const int gradeToExecute)
	: _name(name), _isSigned(false),
	  _gradeToSign(gradeTosign), _gradeToExecute(gradeToExecute)
{
	checkGrade(_gradeToSign);
	checkGrade(_gradeToExecute);
}

Form::Form(const Form &other) : _name(other._name), _isSigned(other._isSigned),
	_gradeToSign(other._gradeToSign), _gradeToExecute(other._gradeToExecute){}
Form &Form::operator=(const Form &other)
{
	if (this == &other)
		return (*this);
	this->_isSigned = other._isSigned;
	return (*this);
}
Form::~Form(){}

// Methdoe
void Form::checkGrade(int grade)
{
	if (grade < 1)
		throw GradeTooHighException();
	if (grade > 150)
		throw GradeTooLowException();
}
void Form::beSigned(const Bureaucrat &official)
{
	if(official.getGrade() <= this->getGradeToSign())
		this->_isSigned = true;
	else
		throw GradeTooLowException();
}

//Exceptions imbriquées
const char *Form::GradeTooHighException::what() const throw(){	return "Form: grade is too high"; }
const char *Form::GradeTooLowException::what() const throw(){	return "Form: grade is too low"; }

//Gette& SETTER
const std::string &Form::getName() const{return _name;}
bool Form::getIsSigned() const{return _isSigned;}
int Form::getGradeToSign() const{return _gradeToSign;}
int Form::getGradeToExecute() const{return _gradeToExecute;}

 //redintion oerateur
std::ostream &operator<<(std::ostream &os, const Form &f)
{
	os << "Form \"" << f.getName() << "\""
	   << " | signed: " << (f.getIsSigned() ? "yes" : "no")
	   << " | grade to sign: " << f.getGradeToSign()
	   << " | grade to execute: " << f.getGradeToExecute();
	return os;
}
