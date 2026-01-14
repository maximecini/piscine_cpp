/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 16:09:28 by rcini-ha          #+#    #+#             */
/*   Updated: 2025/11/16 07:22:55 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BUREAUCRAT_HPP
# define BUREAUCRAT_HPP
# include "common.hpp"

class AForm;

class Bureaucrat
{
  private:
	const std::string _name;
	int _grade;

	// Metode
	void checkGrade(int grade);

  public:
	// Canonic
	Bureaucrat();
	Bureaucrat(std::string name, int grade);
	Bureaucrat(const Bureaucrat &other);
	Bureaucrat &operator=(const Bureaucrat &other);
	~Bureaucrat();

	// getter?setter
	const std::string &getName() const;
	int getGrade() const;

	// Metode
	void incrementGrade();
	void decrementGrade();
	void signForm(AForm &form);

	// Exceptions imbriquées
	class GradeTooHighException : public std::exception{public:const char *what() const throw();};
	class GradeTooLowException : public std::exception{public:const char *what() const throw();};
};

std::ostream &operator<<(std::ostream &out, const Bureaucrat &bureaucrat);
#endif
