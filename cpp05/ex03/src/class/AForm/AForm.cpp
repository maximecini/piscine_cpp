/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AAForm.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 01:56:05 by rcini-ha          #+#    #+#             */
/*   Updated: 2025/11/16 07:38:00 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AForm.hpp"
#include "Bureaucrat.hpp"
#include "common.hpp"

AForm::AForm() : _name("default"), _isSigned(false), _gradeToSign(1), _gradeToExecute(1)
{
	checkGrade(_gradeToSign);
	checkGrade(_gradeToExecute);
}

AForm::AForm(const std::string &name, const int gradeToSign,
	const int gradeToExecute)
	: _name(name), _isSigned(false),
	  _gradeToSign(gradeToSign), _gradeToExecute(gradeToExecute)
{
	checkGrade(_gradeToSign);
	checkGrade(_gradeToExecute);
}

AForm::AForm(const AForm &other) : _name(other._name), _isSigned(other._isSigned),
	_gradeToSign(other._gradeToSign), _gradeToExecute(other._gradeToExecute){}
AForm &AForm::operator=(const AForm &other)
{
	if (this == &other)
		return (*this);
	this->_isSigned = other._isSigned;
	return (*this);
}
AForm::~AForm(){}

// Methdoe
void AForm::checkGrade(int grade)
{
	if (grade < 1)
		throw GradeTooHighException();
	if (grade > 150)
		throw GradeTooLowException();
}
void AForm::beSigned(const Bureaucrat &official)
{
	if(official.getGrade() <= this->getGradeToSign())
		this->_isSigned = true;
	else
		throw GradeTooLowException();
}

//Exceptions imbriquées
const char *AForm::GradeTooHighException::what() const throw(){	return "AForm: grade is too high"; }
const char *AForm::GradeTooLowException::what() const throw(){	return "AForm: grade is too low"; }
const char *AForm::AFormNotSignedException::what() const throw(){return "Form must be signed before execution.";}

//Gette& SETTER
const std::string &AForm::getName() const{return _name;}
bool AForm::getIsSigned() const{return _isSigned;}
int AForm::getGradeToSign() const{return _gradeToSign;}
int AForm::getGradeToExecute() const{return _gradeToExecute;}

 //redintion oerateur
std::ostream &operator<<(std::ostream &os, const AForm &f)
{
	os << "AForm \"" << f.getName() << "\""
	   << " | signed: " << (f.getIsSigned() ? "yes" : "no")
	   << " | grade to sign: " << f.getGradeToSign()
	   << " | grade to execute: " << f.getGradeToExecute();
	return os;
}
