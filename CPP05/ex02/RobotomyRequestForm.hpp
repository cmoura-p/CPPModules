#ifndef ROBOTOMYREQUESTFORM_HPP
#define ROBOTOMYREQUESTFORM_HPP

#include <iostream>
#include <string>
#include "AForm.hpp"

class RobotomyRequestForm : public AForm {

public:
	RobotomyRequestForm();
    RobotomyRequestForm(const std::string &newTarget);
    RobotomyRequestForm(const RobotomyRequestForm &other);
    RobotomyRequestForm& operator=(const RobotomyRequestForm &rhs);
    ~RobotomyRequestForm();

    void execute(Bureaucrat const &executor) const;

};

#endif
