#include "Box.hpp"

int main() {
    Box a;
    a.setValue(42);

    Box b;
    b = a; // aqui chamamos o operador de atribuição

    std::cout << "b value: " << b.getValue() << std::endl;
    return 0;
}
// c++ -Wall -Wextra -Werror main.cpp Box.cpp -o main
