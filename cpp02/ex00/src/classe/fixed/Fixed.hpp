/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/02 15:51:37 by rcini-ha          #+#    #+#             */
/*   Updated: 2025/11/03 15:47:06 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "common.hpp"

class Fixed
{
  private:
	int _value;
	static const int _bits = 8;

  public:
	Fixed();
	Fixed(const Fixed &other);
	Fixed &operator=(const Fixed &other);
	~Fixed();
	int getRawBits(void) const;
	void setRawBits(int const raw);
};
