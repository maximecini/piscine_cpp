/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/02 15:51:34 by rcini-ha          #+#    #+#             */
/*   Updated: 2025/11/04 15:50:03 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"
#include <cmath>
#include <iomanip>

Fixed::Fixed() : _value(0)
{

}

Fixed::~Fixed()
{

}

Fixed::Fixed(const Fixed &other)
{
	*this = other;
}

Fixed &Fixed::operator=(const Fixed &other)
{
	if (this != &other)
		_value = other.getRawBits();
	return (*this);
}

int Fixed::getRawBits(void) const
{

	return (_value);
}

void Fixed::setRawBits(int const raw)
{
	_value = raw;
}
float Fixed::toFloat(void) const
{
		return (float)this->_value / (1 << this->_bits);
}

int Fixed::toInt(void) const
{
    return _value >> this->_bits;
}
Fixed::Fixed(const int n)
{
	this->_value = n << this->_bits;
}
Fixed::Fixed(const float f)
{
	this->_value = roundf(f * (1 << this->_bits));
}

std::ostream& operator<<(std::ostream& out, const Fixed& val) {
    out << std::fixed << std::setprecision(4) << val.toFloat();
    return out;
}
