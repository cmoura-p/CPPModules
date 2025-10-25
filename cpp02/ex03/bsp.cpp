/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bsp.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@students.42porto.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/25 16:56:31 by cmoura-p          #+#    #+#             */
/*   Updated: 2025/10/25 18:11:57 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Point.hpp"

// Calcular a area do Triangulo
static Fixed triangleArea(Point const &p1, Point const &p2, Point const &p3)
{
	Fixed two = 2;

	std::cout << "\nFórmula usada para calcular a área do triângulo:" << std::endl;
	std::cout << "  |x1(y2 - y3) + x2(y3 - y1) + x3(y1 - y2)| / 2" << std::endl;
	std::cout << "Substituindo os valores para o triângulo com os pontos:"
			  << "\n  P1(" << p1.getX() << ", " << p1.getY() << "), "
			  << "P2(" << p2.getX() << ", " << p2.getY() << "), "
			  << "P3(" << p3.getX() << ", " << p3.getY() << ")" << std::endl;

	Fixed result = (p1.getX() * (p2.getY() - p3.getY()) +
					p2.getX() * (p3.getY() - p1.getY()) +
					p3.getX() * (p1.getY() - p2.getY())) / two;

	std::cout << "Resultado intermediário da fórmula: " << result << std::endl;
	std::cout << "Área (valor absoluto): " << result.abs() << std::endl;
	return result.abs();
}

// Se o ponto está dentro de um triângulo
bool bsp(Point const a, Point const b, Point const c, Point const point)
{
	std::cout << std::endl << std::endl << "===================================================" << std::endl << std::endl;
	std::cout << "Verificando se o ponto está dentro do triângulo..." << std::endl;
	std::cout << "Triângulo definido por A(" << a.getX() << ", " << a.getY() << "), "
			  << "B(" << b.getX() << ", " << b.getY() << "), "
			  << "C(" << c.getX() << ", " << c.getY() << ")" << std::endl;
	std::cout << "Ponto a verificar: " << "(" << point.getX() << ", " << point.getY() << ")" << std::endl;
	std::cout << "\nCalculando a área total do triângulo ABC..." << std::endl;
	Fixed total = triangleArea(a, b, c);
	std::cout << "Área total do triângulo ABC: " << total << std::endl;

	std::cout << "\nCalculando as áreas dos subtriângulos..." << std::endl;
	Fixed a1 = triangleArea(point, b, c);
	std::cout << "Área do subtriângulo ABP: " << a1 << std::endl;
	Fixed a2 = triangleArea(a, point, c);
	std::cout << "Área do subtriângulo ACP: " << a2 << std::endl;
	Fixed a3 = triangleArea(a, b, point);
	std::cout << "Área do subtriângulo ABP: " << a3 << std::endl << std::endl;
	std::cout << "Verificando se o ponto está sobre alguma borda do triângulo..." << std::endl;
	std::cout << "Área do subtriângulo ABP: " << a1 << ", "
			  << "Área do subtriângulo ACP: " << a2 << ", "
			  << "Área do subtriângulo ABP: " << a3 << std::endl;
	if (a1 == 0 || a2 == 0 || a3 == 0)	{
		std::cout << ">>> Um dos subtriângulos tem área zero, indicando que o ponto está sobre uma borda do triângulo." << std::endl;
		std::cout << ">>> O ponto está sobre uma das bordas. Não é considerado dentro." << std::endl;
		return false;
	}
	std::cout << "O ponto não está sobre as bordas." << std::endl;

	std::cout << "\nVerificando a soma das áreas dos subtriângulos:" << std::endl;
	std::cout << "Soma das áreas: a1 + a2 + a3 = " << a1 << " + " << a2 << " + " << a3
			  << " = " << (a1 + a2 + a3) << std::endl;
	std::cout << "Área total do triângulo: " << total << std::endl;
	Fixed result = total - (a1 + a2 + a3);
	std::cout << "Diferença entre a área total e a soma das subáreas: " << result << std::endl;
	std::cout << "Valor absoluto da diferença: " << result.abs() << std::endl;
	if (result.abs() <= 0){
		std::cout << ">>> A diferença é maior que zero." << std::endl;
		std::cout << ">>> Conclusão: O ponto está FORA do triângulo." << std::endl;
		return true;
	}
	else
	{
		std::cout << ">>> A diferença é maior que zero." << std::endl;
		std::cout << ">>> Conclusão: O ponto está FORA do triângulo." << std::endl;
		return false;
	}
}

