/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 01:56:08 by rcini-ha          #+#    #+#             */
/*   Updated: 2025/11/16 08:03:24 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef AFORM_HPP
# define AFORM_HPP
# include "common.hpp"

class Bureaucrat;
class AForm
{
  private:
	const std::string _name;
	bool _isSigned;
	const int _gradeToSign;
	const int _gradeToExecute;

	// Metode
	void checkGrade(int grade);
  public:
	AForm();
	AForm(const std::string &name, const int gradeToSign, const int gradeToExecute);
	AForm(const AForm &other);
	AForm &operator=(const AForm &other);
	virtual ~AForm();

	// Getters / Setters
	const std::string &getName() const;
	bool getIsSigned() const;
	int getGradeToSign() const;
	int getGradeToExecute() const;

	//methode
	void beSigned( const Bureaucrat &official);
	virtual void execute(Bureaucrat const & executor) const = 0;

	// Exceptions imbriquées
	class GradeTooHighException : public std::exception {public:const char *what() const throw();};
	class GradeTooLowException : public std::exception {public:const char *what() const throw();};
	class AFormNotSignedException : public std::exception{public:const char *what() const throw();};
};

std::ostream &operator<<(std::ostream &out,const AForm &form);
#endif
