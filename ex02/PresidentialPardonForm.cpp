#include "PresidentialPardonForm.hpp"

PresidentialPardonForm::PresidentialPardonForm(): AForm() {}
PresidentialPardonForm::PresidentialPardonForm(const std::string &newTarget) :
        AForm("Presentioal Pardon", 25, 5, newTarget) {}
PresidentialPardonForm::PresidentialPardonForm(const PresidentialPardonForm &other) :
        AForm(other) {}
PresidentialPardonForm& PresidentialPardonForm::operator=(const PresidentialPardonForm &rhs) {
    AForm::operator=(rhs);
    return (*this);
}
PresidentialPardonForm::~PresidentialPardonForm() {}

void PresidentialPardonForm::execute(Bureaucrat const &executor) const 
{
    beExecuted(executor);

    std::cout << "Testando o perdao presidencial" << std::endl;

}
