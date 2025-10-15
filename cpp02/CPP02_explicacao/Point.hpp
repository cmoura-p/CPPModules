#ifndef POINT_HPP
#define POINT_HPP

#include "Fixed.hpp"

class Point
{
	public:
		// Construtor padrão: Inicializa x e y com o valor 0
		Point();

		// Construtor que recebe dois números flutuantes e inicializa x e y com eles
		Point(float const x, float const y);

		// Construtor de cópia: Cria uma cópia de um ponto existente
		Point(const Point &copy);

		// Destruidor: Não há necessidade de liberar memória, mas declarado para fins de boa prática
		~Point();

		// Métodos de acesso (getters)
		// Retorna o valor de x
		Fixed getX() const;

		// Retorna o valor de y
		Fixed getY() const;

	private:
		// Atributos privados
		// Coordenadas do ponto, imutáveis, representadas com tipo Fixed
		const Fixed x;
		const Fixed y;

		// Operador de atribuição: privado para evitar atribuições diretas
		Point& operator=(const Point &copy);
};

// Sobrecarga do operador de inserção (<<) para imprimir o ponto
std::ostream& operator<<(std::ostream &out, const Point &point);

#endif
