#ifndef BOX_HPP
#define BOX_HPP

#include <iostream>

class Box {
private:
    int* _data; // ponteiro para demonstrar recurso dinâmico

public:
    // Construtor padrão
    Box();

    // Destrutor
    ~Box();

    // Construtor de cópia
    Box(const Box& other);

    // Operador de atribuição
    Box& operator=(const Box& other);
	
    void setValue(int v);
    int getValue() const;
};

#endif
