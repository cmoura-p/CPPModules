#include "Box.hpp"

Box::Box() : _data(new int(0)) {
        std::cout << "Default constructor\n";
    }

    // Destrutor
Box::~Box() {
        delete _data;
        std::cout << "Destructor\n";
    }

    // Construtor de cópia
Box::Box(const Box& other) : _data(new int(*other._data)) {
        std::cout << "Copy constructor\n";
    }

    // Operador de atribuição
Box& Box::operator=(const Box& other) {
	std::cout << "Copy assignment operator\n";
    if (this != &other) {              // evita auto-atribuição
        *_data = *other._data;         // copia valor
    }
    return *this;                      // retorna referência para permitir encadeamento
}

void Box::setValue(int v)
{
	*_data = v;
}
int Box::getValue() const
{
	return *_data;
}
