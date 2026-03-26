#include "Form.hpp"
#include "Bureaucrat.hpp"

int main() {

 	std::cout << "--- Testing Bureaucrat and Forms---" << std::endl << std::endl;

    try {
        Bureaucrat bob("Bob", 50);
        Form tax("TaxForm", false, 45, 30);

        std::cout << bob << std::endl;
        std::cout << tax << std::endl;
        bob.signForm(tax); // deve falhar (50 > 45)

		std::cout << std::endl;

        Bureaucrat boss("Boss", 40);
		std::cout << boss << std::endl;
        boss.signForm(tax); // deve funcionar

        std::cout << tax << std::endl;

    } catch (std::exception &e) {
        std::cout << "Exception: " << e.what() << std::endl;
    }

    return 0;
}
