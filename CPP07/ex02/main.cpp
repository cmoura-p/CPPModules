#include <iostream>
#include "Array.hpp"

int main()
{
    try
    {
        std::cout << "=== Teste construtor com tamanho ===\n";
        Array<int> a(3);

        for (unsigned int i = 0; i < a.size(); i++)
            std::cout << "a[" << i << "] = " << a[i] << std::endl;

        std::cout << "\n=== Atribuindo valores ===\n";
        for (unsigned int i = 0; i < a.size(); i++)
            a[i] = i * 10;

        for (unsigned int i = 0; i < a.size(); i++)
            std::cout << "a[" << i << "] = " << a[i] << std::endl;

        std::cout << "\n=== Teste copy constructor ===\n";
        Array<int> b(a);

        b[0] = 999;

        std::cout << "Original a[0]: " << a[0] << std::endl;
        std::cout << "Copia b[0]: " << b[0] << std::endl;

        std::cout << "\n=== Teste operator= ===\n";
        Array<int> c;
        c = a;

        c[1] = 555;

        std::cout << "Original a[1]: " << a[1] << std::endl;
        std::cout << "Copia c[1]: " << c[1] << std::endl;

        std::cout << "\n=== Teste out of bounds ===\n";
        std::cout << a[10] << std::endl; // deve lançar exceção
    }
    catch (const std::exception& e)
    {
        std::cout << "Exception caught: " << e.what() << std::endl;
    }

    std::cout << "\n=== Teste com strings ===\n";
    try
    {
        Array<std::string> s(2);
        s[0] = "Hello";
        s[1] = "World";

        for (unsigned int i = 0; i < s.size(); i++)
            std::cout << s[i] << std::endl;
    }
    catch (const std::exception& e)
    {
        std::cout << "Exception caught: " << e.what() << std::endl;
    }

    return 0;
}