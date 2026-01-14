/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ShrubberyCreationForm.hpp                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 07:26:54 by rcini-ha          #+#    #+#             */
/*   Updated: 2025/11/16 08:10:10 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SHRUBBERYCREATIONFORM_HPP
#define SHRUBBERYCREATIONFORM_HPP
#include"common.hpp"
#include "AForm.hpp"
#include "Bureaucrat.hpp"


class ShrubberyCreationForm: public AForm
{
private:
	std::string _target;
public:
	// canonique
	ShrubberyCreationForm(const std::string &target);
	ShrubberyCreationForm(const ShrubberyCreationForm &other);
	ShrubberyCreationForm &operator=(const ShrubberyCreationForm &other);
	ShrubberyCreationForm();
	~ShrubberyCreationForm();

	//methdoe
		virtual void execute(Bureaucrat const & executor) const;
};





#endif
