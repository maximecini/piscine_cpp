/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/02 15:51:34 by rcini-ha          #+#    #+#             */
/*   Updated: 2025/11/05 16:28:23 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"
#include <cmath>
#include <iomanip>


//Constructor
Fixed::Fixed() : _value(0){}
Fixed::~Fixed(){}
Fixed::Fixed(const Fixed &other){*this = other;}
Fixed::Fixed(const int n){this->_value = n << this->_bits;}
Fixed::Fixed(const float f){this->_value = roundf(f * (1 << this->_bits));}

//Operator comparaison
bool Fixed::operator>(const Fixed &other) const { return _value >  other._value; }
bool Fixed::operator<(const Fixed &other) const { return _value <  other._value; }
bool Fixed::operator>=(const Fixed &other) const { return _value >= other._value; }
bool Fixed::operator<=(const Fixed &other) const { return _value <= other._value; }
bool Fixed::operator==(const Fixed &other) const { return _value == other._value; }
bool Fixed::operator!=(const Fixed &other) const { return _value != other._value; }
Fixed &Fixed::operator=(const Fixed &other)
{
	if (this != &other)
		_value = other.getRawBits();
	return (*this);
}
std::ostream& operator<<(std::ostream& out, const Fixed& val) {
    out << std::fixed << std::setprecision(4) << val.toFloat();
    return out;
}

//Operator aritmetique
Fixed Fixed::operator+(const Fixed& other) const
{
	Fixed result;
	result.setRawBits(this->_value + other._value);
	return result;
}

Fixed Fixed::operator-(const Fixed& other) const
{
	Fixed result;
	result.setRawBits(this->_value - other._value);
	return result;
}

Fixed Fixed::operator*(const Fixed& other) const
{
	Fixed result;
	result.setRawBits((this->_value * other._value) >> this->_bits);
	return result;
}

Fixed Fixed::operator/(const Fixed& other) const
{
	Fixed result;
	result.setRawBits((this->_value << this->_bits) / other._value);
	return result;
}

Fixed& Fixed::operator++()
{
	this->_value++;
	return *this;
}

Fixed Fixed::operator++(int)
{
	Fixed temp(*this);
	this->_value++;
	return temp;
}

Fixed& Fixed::operator--()
{
	this->_value--;
	return *this;
}

Fixed Fixed::operator--(int)
{
	Fixed temp(*this);
	this->_value--;
	return temp;
}

//Fonctions statiques min/max
Fixed& Fixed::min(Fixed& a, Fixed &b){return (a < b) ? a : b;}
const Fixed& Fixed::min(const Fixed &a, const Fixed &b){return (a < b) ? a : b;}
Fixed& Fixed::max(Fixed& a, Fixed& b){return (a > b) ? a : b;}
const Fixed& Fixed::max(const Fixed& a, const Fixed& b){return (a > b) ? a : b;}

//Methode
int Fixed::getRawBits(void) const{return (_value);}
void Fixed::setRawBits(int const raw){_value = raw;}

//Convert
float Fixed::toFloat(void) const{return (float)this->_value / (1 << this->_bits);}
int Fixed::toInt(void) const{return _value >> this->_bits;}


