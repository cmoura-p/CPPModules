#include "RobotomyRequestForm.hpp"
#include <cstdlib>   // rand
#include <ctime>     // time

RobotomyRequestForm::RobotomyRequestForm() : AForm() {}
RobotomyRequestForm::RobotomyRequestForm(const std::string &newTarget) :
		AForm("Robotomy Request", 72, 45, newTarget) {}
RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm &other) :
		AForm(other) {}
RobotomyRequestForm& RobotomyRequestForm::operator=(const RobotomyRequestForm &rhs) {
	AForm::operator=(rhs);
	return (*this);
}
RobotomyRequestForm::~RobotomyRequestForm() {}

void RobotomyRequestForm::execute(Bureaucrat const &executor) const
{
	beExecuted(executor);

	static bool seeded = false;
	if (!seeded) {
		std::srand(std::time(NULL));
	seeded = true;
	}

	std::cout << "*-*-* drilling noises *-*-*\n";
	if (std::rand() % 2)
		std::cout << getTarget() << " has been successfully robotomized" << std::endl;
	else
		std::cout << "Robotomy has failed on "<< getTarget() << std::endl;
}




