#include "Point.hpp"

Point::Point() : x(0), y(0) {
	std::cout << "Construtor padrão chamado: x = " << x << ", y = " << y << std::endl;
}
Point::Point(const float x, const float y) : x(x), y(y) {
	std::cout << "Construtor com parâmetros chamado: x = " << x << ", y = " << y << std::endl;
}
Point::Point(const Point &copy) : x(copy.x), y(copy.y) {
	std::cout << "Construtor de cópia chamado: x = " << x << ", y = " << y << std::endl;
}
Point& Point::operator=(const Point &copy)
{
	std::cout << "Operador de atribuição chamado: x = " << x << ", y = " << y << std::endl;
	if (this != &copy)
	{
		(Fixed)this->x = copy.x;
		(Fixed)this->y = copy.y;
	}
	return *this;
}
Point::~Point() {
	std::cout << "Destrutor chamado: x = " << x << ", y = " << y << std::endl;
}

/* MÉTODOS DE ACESSO */

// getter de x
Fixed Point::getX() const
{
	std::cout << "Método getX chamado: x = " << x << std::endl;
	return x;
}

// getter de y
Fixed Point::getY() const
{
	std::cout << "Método getY chamado: y = " << y << std::endl;
	return y;
}

/* OPERADOR DE INSERÇÃO (<<) */

// Sobrecarga do operador << para imprimir o ponto no formato "(x, y)"
std::ostream& operator<<(std::ostream &out, const Point &point)
{
	std::cout << "Operador << chamado: (" << point.getX() << ", " << point.getY() << ")" << std::endl;
	// Imprime as coordenadas x e y no formato (x, y)
	out << "(" << point.getX() << ", " << point.getY() << ")";
	return out;
}
