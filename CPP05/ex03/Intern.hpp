#ifndef INTERN_HPP
#define INTERN_HPP

#include <iostream>

class AForm;

class Intern {
public:
    Intern();
    Intern(const Intern &other);
    Intern& operator=(const Intern &rhs);
    ~Intern();
    
    AForm* makeForm(std::string const &nameForm, std::string const &tagetForm);

    class UnknownFormException : public std::exception {
	public:
		const char* what() const throw();
	};
};

#endif