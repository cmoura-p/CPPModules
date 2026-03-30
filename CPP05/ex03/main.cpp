#include "Bureaucrat.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "Intern.hpp"
#include <iostream>

int main() {

	Bureaucrat	bob("Bob", 25);
	Intern		someRandomIntern;
	std::cout << "\n-----------------Shrubbery Creation Form-----------------"<< std::endl;
	try
	{
		AForm		*scf;

		std::cout << "Intern tries to create Shrubbery Creation Form" << std::endl;
		scf = someRandomIntern.makeForm("invalid name", "home");
		std::cout << *scf;
		std::cout << bob;
		bob.signForm(*scf);
		std::cout << *scf;
		bob.executeForm(*scf);
		
		delete scf;
	}
	catch (std::exception const& e)
	{
		std::cout << "Exception: " << e.what() << std::endl;
	}
	
	
	std::cout << "\n-----------------Robotomy Request Form-----------------"<< std::endl;
	try
	{
		AForm		*rrf;

		rrf = someRandomIntern.makeForm("robotomy request", "Bender");
		std::cout << *rrf;
		std::cout << bob;
		bob.signForm(*rrf);
		std::cout << *rrf;
		bob.executeForm(*rrf);
		
		delete rrf;
	}
	catch (std::exception const& e)
	{
		std::cout << "Exception: " << e.what() << std::endl;
	}
	
	std::cout << "\n-----------------Presidential Pardon Form-----------------"<< std::endl;
	try
	{
		AForm		*ppf;

		ppf = someRandomIntern.makeForm("presidential pardon", "Arthur");
		std::cout << *ppf;
		bob.executeForm(*ppf);
		bob.signForm(*ppf);
		std::cout << *ppf;
		bob.executeForm(*ppf);
		
		Bureaucrat	billy("Billy", 5);
		
		std::cout << billy;
		billy.signForm(*ppf);
		billy.executeForm(*ppf);

		delete ppf;
	}
	catch (std::exception const& e)
	{
		std::cout << "Exception Bob error: " << e.what() << std::endl;
	}

   return 0;
}


























/* 
#include "Bureaucrat.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "AForm.hpp"
#include <cstdlib>
#include <ctime>

int	main(void)
{
	std::srand(std::time(NULL)); //randomize robotomy at runtime
	
	try
	{
		Bureaucrat	tom("Tom", 17);
		std::cout << "Tudo certo com " << tom << std::endl;
	}
	catch (std::exception const& e)
	{
		std::cout << "Exception Tom error: " << e.what() << std::endl;
	}	
	Bureaucrat	billy("Billy", 5);
 	Bureaucrat	bob("Bob", 25);
	Bureaucrat	bill("Bill", 2);
	Bureaucrat	john("John", 150);

	ShrubberyCreationForm	home("home");
	ShrubberyCreationForm	car("car");
	ShrubberyCreationForm	gard("garden");
	std::cout << "\n-----------------Shrubbery Creation Form-----------------"<< std::endl;
	try
	{
		std::cout << bob << " ";
		std::cout << home << " ";
		bob.signForm(home);
		std::cout << home;
		bob.executeForm(home);
	}
	catch (std::exception const& e)
	{
		std::cout << "Exception Shrubbery Creation Form: " << e.what() << std::endl;
	}

 	PresidentialPardonForm pardon("Arthur");
	std::cout << "\n-----------------Presidential Pardon Form-----------------"<< std::endl;
	try
	{
		std::cout << pardon;
		bob.executeForm(pardon);
		bob.signForm(pardon);
		std::cout << pardon;
		bob.executeForm(pardon);
	}
	catch (std::exception const& e)
	{
		std::cout << "Exception Bob error: " << e.what() << std::endl;
	}

	try
	{
		std::cout << billy;
		billy.signForm(pardon);
		std::cout << pardon;
		billy.executeForm(pardon);
	}
	catch (std::exception const& e)
	{
		std::cout << "Exception Billy error: " << e.what() << std::endl;
	}

  	std::cout << "\n-----------------Robotomy Request Form-----------------"<< std::endl;
	try
	{
		AForm* formPtr = new RobotomyRequestForm("Marvin");
		std::cout << *formPtr;
		billy.signForm(*formPtr);
		std::cout << *formPtr;
		formPtr->execute(billy);

		delete formPtr;
	}
	catch (std::exception const& e)
	{
		std::cout << "Exception caught in main: " << e.what() << std::endl;
	}

	std::cout << "\n--Another Robotomy Request Form--"<< std::endl;
	RobotomyRequestForm	robotomy("Marvin");
	try
	{
		std::cout << robotomy;
		billy.signForm(robotomy);
		std::cout << robotomy;
		robotomy.execute(billy);
	}
	catch (std::exception const& e)
	{
		std::cout << "Exception caught in main: " << e.what() << std::endl;
	}

	return (0);
}


AForm* formPtr = new RobotomyRequestForm("Marvin");
RobotomyRequestForm robot("Unlucky");






#include "Bureaucrat.hpp"
#include "ShrubberyCreationForm.hpp"
#include <iostream>

int main() {
    try {
        Bureaucrat bob("Bob", 1);

        ShrubberyCreationForm form("home");

        std::cout << form << std::endl;

        bob.signForm(form);
        bob.executeForm(form);

    } catch (std::exception &e) {
        std::cout << "Exception: " << e.what() << std::endl;
    }

    return 0;
}




#include "AForm.hpp"
#include "Bureaucrat.hpp"

int main() {

 	std::cout << "--- Testing Bureaucrat ---" << std::endl << std::endl;

	std::cout << "--- Initialization with Valid Grades ---" << std::endl << std::endl;
	try {
		Bureaucrat medium("Medium", 75);
		std::cout << "Created Bureaucrat " << medium << std::endl;
		medium.increment();
		std::cout << "After incrementing grade " << medium << std::endl;
		medium.decrement();
		std::cout << "After decrementing grade " << medium << std::endl;
	}
	catch (const Bureaucrat::GradeTooHighException &e) {
		std::cerr << e.what() << std::endl;
	}
	catch (const Bureaucrat::GradeTooLowException &e) {
		std::cerr << e.what() << std::endl;
	}
	catch (const std::exception &e) {
		std::cerr << "Unexpected error \n" << e.what() << std::endl;
	}
	std::cout << std::endl;

 	std::cout << "--- Initialization with Highest Grade and Incrementing ---" << std::endl << std::endl;
	try {
		Bureaucrat high("High", 1);
		std::cout << "Created Bureaucrat " << high << std::endl;
		std::cout << "Trying to increment grade" << std::endl;
		high.increment();
		std::cout << "After incrementing grade " << high << std::endl;
	}

	catch (const Bureaucrat::GradeTooLowException &e) {
		std::cerr << e.what() << std::endl;
	}
 	catch (const Bureaucrat::GradeTooHighException &e) {
		std::cerr << e.what() << std::endl;
	}
 	catch (const std::exception &e) {
		std::cerr << "Unexpected error \n" << e.what() << std::endl;
	}
	std::cout << std::endl;

	std::cout << "--- Initialization with Lowest Grade and Decrementing ---" << std::endl << std::endl;
	try {
		Bureaucrat low("Low", 150);
		std::cout << "Created Bureaucrat " << low << std::endl;
		std::cout << "Trying to decrement grade " << std::endl;
		low.decrement();
		std::cout << "After decrementing grade " << low << std::endl;
	}
	catch (const Bureaucrat::GradeTooHighException &e) {
		std::cerr << e.what() << std::endl;
	}
	catch (const Bureaucrat::GradeTooLowException &e) {
		std::cerr << e.what() << std::endl;
	}
	catch (const std::exception &e) {
		std::cerr << "Unexpected error \n" << e.what() << std::endl;
	}
	std::cout << std::endl;

	std::cout << "--- Initialization with Invalid Grades (Above Maximum) ---" << std::endl;
	try {
		Bureaucrat invalid("Invalid", 0);
		std::cout << "Created Bureaucrat " << invalid << std::endl;
		std::cout << "Trying to increment grade " << std::endl;
		invalid.increment();
		std::cout << "After incrementing grade " << invalid << std::endl;
	}
	catch (const Bureaucrat::GradeTooHighException &e) {
		std::cerr << e.what() << std::endl;
	}
	catch (const Bureaucrat::GradeTooLowException &e) {
		std::cerr << e.what() << std::endl;
	}
	catch (const std::exception &e) {
		std::cerr << "Unexpected error \n" << e.what() << std::endl;
	}
	std::cout << std::endl;

	std::cout << "--- Initialization with Invalid Grades (Below Minimum) ---" << std::endl;
	try {
		Bureaucrat invalid2("Invalid2", 99999);
		std::cout << "Created Bureaucrat " << invalid2 << std::endl;
		std::cout << "Trying to decrement grade " << std::endl;
		invalid2.decrement();
		std::cout << "After decrementing grade " << invalid2 << std::endl;
	}
	catch (const Bureaucrat::GradeTooHighException &e) {
		std::cerr << e.what() << std::endl;
	}
	catch (const Bureaucrat::GradeTooLowException &e) {
		std::cerr << e.what() << std::endl;
	}
	catch (const std::exception &e) {
		std::cerr << "Unexpected error \n" << e.what() << std::endl;
	}
	std::cout << std::endl;

    try {
        Bureaucrat bob("Bob", 50);
        AForm tax("TaxForm", false, 45, 30, "");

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
 */
