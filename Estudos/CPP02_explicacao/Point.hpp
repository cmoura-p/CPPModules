#ifndef POINT_HPP
#define POINT_HPP

#include "Fixed.hpp"

class Point
{
	public:
		Point();
		~Point();
		Point(const Point &other);
		Point(float const x, float const y);

		// Métodos de acesso (getters)
		Fixed getX() const;
		Fixed getY() const;

	private:
		// Coordenadas do ponto, imutáveis, representadas com tipo Fixed
		const Fixed x;
		const Fixed y;

		// Operador de atribuição: privado para evitar atribuições diretas
		Point& operator=(const Point &rhs);
};

// Sobrecarga do operador de inserção (<<) para imprimir o ponto
std::ostream& operator<<(std::ostream &out, const Point &point);

#endif
