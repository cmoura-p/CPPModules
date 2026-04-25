#include <iostream>
#include <cstdlib>
#include "Array.hpp"

int main()
{
    try
    {
        std::cout << "Constructor within a given size\n";
        Array<int> a(3);

        for (unsigned int i = 0; i < a.size(); i++)
            std::cout << "a[" << i << "] = " << a[i] << std::endl;

        std::cout << "\nWith assigned value\n";
        for (unsigned int i = 0; i < a.size(); i++)
            a[i] = std::rand() + i;

        for (unsigned int i = 0; i < a.size(); i++)
            std::cout << "a[" << i << "] = " << a[i] << std::endl;

        std::cout << "\nCopy Constructor - b(a)\n";
        std::cout << "Changing b[0] = 999\n";
        Array<int> b(a);
        b[0] = 999;
        for (unsigned int i = 0; i < b.size(); i++)
            std::cout << "b[" << i << "] = " << b[i] << std::endl;

        std::cout << "\nTesting operator= - c = a\n";
        Array<int> c;
        std::cout << "\nChanging c[1] = 555\n";
        c = a;
        c[1] = 555;
        for (unsigned int i = 0; i < c.size(); i++)
            std::cout << "c[" << i << "] = " << c[i] << std::endl;

        std::cout << "\nTesting out of bounds\n";
        std::cout << a[10] << std::endl; // lança exceção
    }
    catch (const std::exception& e)
    {
        std::cout << "Exception found: " << e.what() << std::endl;
    }

    std::cout << "\nSame code testing with strings\n";
    try
    {
        Array<std::string> s(3);
        s[0] = "Hello";
        s[1] = "    beaultiful";
        s[2] = "        World";

        for (unsigned int i = 0; i < s.size(); i++)
            std::cout << s[i] << std::endl;
    }
    catch (const std::exception& e)
    {
        std::cout << "Exception : " << e.what() << std::endl;
    }

    return 0;
}
