/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   point.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/02 15:51:34 by rcini-ha          #+#    #+#             */
/*   Updated: 2025/11/07 15:46:42 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Point.hpp"
#include <cmath>
#include <iomanip>

// Constructor
Point::Point() : _x(0), _y(0){};
Point::Point(const float x, const float y) : _x(x), _y(y){};
Point::~Point(){};
Point::Point(const Point &other) : _x(other._x), _y(other._y){}
Point &Point::operator=(const Point &other){(void)other; return (*this);}

// Getters
Fixed Point::getX() const{return (this->_x);}
Fixed Point::getY() const{return (this->_y);}


// Methode
static Fixed	sign(Point const &p1, Point const &p2, Point const &p3)
{
	return (p1.getX() - p3.getX()) * (p2.getY() - p3.getY()) - (p2.getX()
		- p3.getX()) * (p1.getY() - p3.getY());
}

bool	bsp(Point const a, Point const b, Point const c, Point const point)
{
	Fixed	d1;
	Fixed	d2;
	Fixed	d3;
	bool	has_neg;
	bool	has_pos;
	Fixed	zero(0);

	d1 = sign(point, a, b);
	d2 = sign(point, b, c);
	d3 = sign(point, c, a);
	if (d1 == zero || d2 == zero || d3 == zero)
		return (false);
	has_neg = (d1 < zero) || (d2 < zero) || (d3 < zero);
	has_pos = (d1 > zero) || (d2 > zero) || (d3 > zero);
	return (!(has_neg && has_pos));
}
