/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RPNe.hpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/21 15:43:00 by rcini-ha          #+#    #+#             */
/*   Updated: 2025/11/26 19:23:51 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef RPN_HPP
#define RPN_HPP

#include "common.hpp"

class RPN
{
public:
	RPN();
	RPN(const RPN &other);
	RPN &operator=(const RPN &rhs);
	~RPN();
	int evaluate(const string &expression);

private:
	int_stack _stack;
	void clearStack();
	int compute(int lhs, int rhs, char op) const;
};

#endif
