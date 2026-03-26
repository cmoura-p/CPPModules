#include "Bureaucrat.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include <iostream>

int main() {

    std::cout << "--- Basic test ---" << std::endl;
    try {
        Bureaucrat bob("Bob", 1);

        ShrubberyCreationForm shrub("home");
        RobotomyRequestForm robot("Bender");
        PresidentialPardonForm pardon("Arthur Dent");

        std::cout << shrub << std::endl;
        std::cout << robot << std::endl;
        std::cout << pardon << std::endl;

        bob.signForm(shrub);
        bob.signForm(robot);
        bob.signForm(pardon);

        bob.executeForm(shrub);
        bob.executeForm(robot);
        bob.executeForm(pardon);

    } catch (std::exception &e) {
        std::cout << "Exception: " << e.what() << std::endl;
    }

    std::cout << "\n---- Failure test (LOW GRADE) ----" << std::endl;
    try {
        Bureaucrat low("LowGuy", 150);

        RobotomyRequestForm robot("Marvin");

        low.signForm(robot);      // deve falhar
        low.executeForm(robot);   // deve falhar

    } catch (std::exception &e) {
        std::cout << "Exception: " << e.what() << std::endl;
    }

    std::cout << "\n--- Using pointer (POLYMORPHISM TEST) ---" << std::endl;
    try {
        Bureaucrat boss("Boss", 1);

        AForm* form1 = new ShrubberyCreationForm("garden");
        AForm* form2 = new RobotomyRequestForm("HAL9000");
        AForm* form3 = new PresidentialPardonForm("Ford Prefect");

        boss.signForm(*form1);
        boss.signForm(*form2);
        boss.signForm(*form3);

        boss.executeForm(*form1);
        boss.executeForm(*form2);
        boss.executeForm(*form3);

        delete form1;
        delete form2;
        delete form3;

    } catch (std::exception &e) {
        std::cout << "Exception: " << e.what() << std::endl;
    }

    std::cout << "\n----- Unsigned form test -----" << std::endl;
    try {
        Bureaucrat bob("Bob", 1);
        RobotomyRequestForm robot("Unlucky");

        // NÃO assina
        bob.executeForm(robot);  // deve falhar

    } catch (std::exception &e) {
        std::cout << "Exception: " << e.what() << std::endl;
    }

    return 0;
}
