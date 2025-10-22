#include "Point.hpp"

// Constructor padrão: Inicializa as coordenadas x e y com o valor 0
Point::Point() : x(0), y(0) {
	std::cout << "Construtor padrão chamado: x = " << x << ", y = " << y << std::endl;
}

// Construtor que recebe dois números flutuantes e inicializa x e y com eles
Point::Point(const float x, const float y) : x(x), y(y) {
	std::cout << "Construtor com parâmetros chamado: x = " << x << ", y = " << y << std::endl;
}

// Construtor de cópia: Cria uma nova instância de Point com os valores de um ponto existente
Point::Point(const Point &copy) : x(copy.x), y(copy.y) {
	std::cout << "Construtor de cópia chamado: x = " << x << ", y = " << y << std::endl;
}

// Sobrecarga do operador de atribuição: Permite atribuir um ponto a outro
// Verifica se o objeto atual não é o mesmo que o objeto a ser copiado
// Se não forem iguais, copia os valores de x e y do ponto a ser copiado
// Retorna o objeto atual para permitir atribuições encadeadas
// O operador Fixed é usado para garantir que os valores sejam tratados como números de ponto fixo
// Isso é importante para evitar conversões indesejadas entre tipos de dados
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

// Destruidor: Não há necessidade de liberar memória, mas é declarado para fins de boa prática
Point::~Point() {
	std::cout << "Destruidor chamado: x = " << x << ", y = " << y << std::endl;
}

/* MÉTODOS DE ACESSO */

// Retorna o valor da coordenada x como um objeto Fixed
Fixed Point::getX() const
{
	std::cout << "Método getX chamado: x = " << x << std::endl;
	return x;
}

// Retorna o valor da coordenada y como um objeto Fixed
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
