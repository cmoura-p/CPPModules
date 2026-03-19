#include <iostream>
#include <stdexcept>

void checkGrade(int grade) {
    if (grade < 0 || grade > 150) {
        throw std::out_of_range("resultado inválido!");
    }
    std::cout << "Grade válida: " << grade << std::endl;
}

int main() {
    try {
        std::cout << "Isso será executado!" << std::endl;

        std::cout << "Testando grade 100..." << std::endl;
        checkGrade(100);  // OK
        
        std::cout << "Testando grade 200..." << std::endl;
        checkGrade(200);  // Vai dar throw
        
        std::cout << "Isso não será executado!" << std::endl;
    }
    catch (const std::exception& e) {
        std::cout << "Erro capturado: " << e.what() << std::endl;
    }

    std::cout << "Programa continua normalmente." << std::endl;

    return 0;
}