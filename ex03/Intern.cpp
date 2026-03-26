#include "Intern.hpp"
#include "AForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"

Intern::Intern() {}
Intern::Intern(const Intern &other) {
    (void)other;
}
Intern& Intern::operator=(const Intern &rhs) {
    (void)rhs;
    return (*this);
}
Intern::~Intern() {}

static AForm* createShrubberyForm(std::string const &target) {
    return (new ShrubberyCreationForm(target));
}
static AForm *createRobotomyForm(std::string const &target) {
    return (new RobotomyRequestForm(target));
}
static AForm *createPresidentialForm(std::string const &target) {
    return (new PresidentialPardonForm(target));

}

AForm *Intern::makeForm(std::string const &formName, std::string const &target) {
	//dispatch table
	AForm* (*createForm[3])(std::string const&) =
        {&createShrubberyForm, &createRobotomyForm, &createPresidentialForm};
    
    std::string const name[3] =
       {"shrubbery creation", "robotomy request", "presidential pardon"};

	for (int i = 0; i < 3; i++)
	{
		if (name[i] == formName)
		{
			std::cout << "Intern creates " << formName << " form " << std::endl;
			return (createForm[i](target));
		}
	}
	throw UnknownFormException();
}

const char* Intern::UnknownFormException::what() const throw() {
    return ("Unknown form type");
}