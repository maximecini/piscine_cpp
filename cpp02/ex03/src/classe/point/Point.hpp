/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Point.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/02 15:51:37 by rcini-ha          #+#    #+#             */
/*   Updated: 2025/11/07 15:43:43 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef POINT_HPP
#define POINT_HPP

#include "common.hpp"
#include "Fixed.hpp"

class Point
{
private:
	const Fixed _x;
	const Fixed _y;
public:
//Constructor
	Point();
	Point(const float x,const float y);
	Point(const Point &other);
	Point &operator=(const Point &other);
	~Point();

// Getters
	Fixed getX() const;
	Fixed getY() const;

};

// Fonction BSP (Binary Space Partitioning)
bool bsp(Point const a, Point const b, Point const c, Point const point);

#endif

