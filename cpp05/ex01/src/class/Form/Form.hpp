/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 01:56:08 by rcini-ha          #+#    #+#             */
/*   Updated: 2025/11/16 03:34:36 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FORM_HPP
# define FORM_HPP
# include "common.hpp"

class Bureaucrat;
class Form
{
  private:
	const std::string _name;
	bool _isSigned;
	const int _gradeToSign;
	const int _gradeToExecute;

	// Metode
	void checkGrade(int grade);
  public:
	Form();
	Form(const std::string name,const int gradeTosign,const int gradeToExecute);
	Form(const Form &other);
	Form &operator=(const Form &other);
	~Form();

	// Getters / Setters
	const std::string &getName() const;
	bool getIsSigned() const;
	int getGradeToSign() const;
	int getGradeToExecute() const;
	
	//methode
	void beSigned( const Bureaucrat &official);

	// Exceptions imbriquées
	class GradeTooHighException : public std::exception {public:const char *what() const throw();};
	class GradeTooLowException : public std::exception {public:const char *what() const throw();};

};

std::ostream &operator<<(std::ostream &out,const Form &form);
#endif
