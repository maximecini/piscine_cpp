/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/02 00:00:00 by rcini-ha          #+#    #+#             */
/*   Updated: 2025/11/07 15:58:11 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"
#include "Point.hpp"
#include <iostream>

int	main(void)
{
	Point a(0.0f, 0.0f);
	Point b(10.0f, 0.0f);
	Point c(5.0f, 10.0f);

	std::cout << "=== Test BSP (Binary Space Partitioning) ===" << std::endl;
	std::cout << "\nTriangle ABC:" << std::endl;
	std::cout << "A(" << a.getX() << ", " << a.getY() << ")" << std::endl;
	std::cout << "B(" << b.getX() << ", " << b.getY() << ")" << std::endl;
	std::cout << "C(" << c.getX() << ", " << c.getY() << ")" << std::endl;

	Point p1(5.0f, 5.0f);
	std::cout << "\n--- Test 1: Point au centre ---" << std::endl;
	std::cout << "P1(" << p1.getX() << ", " << p1.getY() << ")" << std::endl;
	std::cout << "Resultat: " << (bsp(a, b, c, p1) ? "INSIDE" : "OUTSIDE") << std::endl;

	Point p2(15.0f, 5.0f);
	std::cout << "\n--- Test 2: Point en dehors (droite) ---" << std::endl;
	std::cout << "P2(" << p2.getX() << ", " << p2.getY() << ")" << std::endl;
	std::cout << "Resultat: " << (bsp(a, b, c, p2) ? "INSIDE" : "OUTSIDE") << std::endl;

	Point p3(0.0f, 0.0f);
	std::cout << "\n--- Test 3: Point sur le sommet A ---" << std::endl;
	std::cout << "P3(" << p3.getX() << ", " << p3.getY() << ")" << std::endl;
	std::cout << "Resultat: " << (bsp(a, b, c, p3) ? "INSIDE" : "OUTSIDE") << std::endl;

	Point p4(5.0f, 0.0f);
	std::cout << "\n--- Test 4: Point sur l'arete AB ---" << std::endl;
	std::cout << "P4(" << p4.getX() << ", " << p4.getY() << ")" << std::endl;
	std::cout << "Resultat: " << (bsp(a, b, c, p4) ? "INSIDE" : "OUTSIDE") << std::endl;

	Point p5(5.0f, 1.0f);
	std::cout << "\n--- Test 5: Point proche du bord inferieur ---" << std::endl;
	std::cout << "P5(" << p5.getX() << ", " << p5.getY() << ")" << std::endl;
	std::cout << "Resultat: " << (bsp(a, b, c, p5) ? "INSIDE" : "OUTSIDE") << std::endl;

	Point p6(5.0f, 15.0f);
	std::cout << "\n--- Test 6: Point au-dessus du triangle ---" << std::endl;
	std::cout << "P6(" << p6.getX() << ", " << p6.getY() << ")" << std::endl;
	std::cout << "Resultat: " << (bsp(a, b, c, p6) ? "INSIDE" : "OUTSIDE") << std::endl;

	Point p7(-5.0f, 5.0f);
	std::cout << "\n--- Test 7: Point a gauche du triangle ---" << std::endl;
	std::cout << "P7(" << p7.getX() << ", " << p7.getY() << ")" << std::endl;
	std::cout << "Resultat: " << (bsp(a, b, c, p7) ? "INSIDE" : "OUTSIDE") << std::endl;

	Point p8(5.0f, 9.0f);
	std::cout << "\n--- Test 8: Point proche du sommet C ---" << std::endl;
	std::cout << "P8(" << p8.getX() << ", " << p8.getY() << ")" << std::endl;
	std::cout << "Resultat: " << (bsp(a, b, c, p8) ? "INSIDE" : "OUTSIDE") << std::endl;

	return 0;
}
