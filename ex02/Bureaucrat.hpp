#ifndef BUREAUCRAT_HPP
#define BUREAUCRAT_HPP

#include <iostream>
#include <exception>
#include <string>

class AForm;

class Bureaucrat {
private:
	std::string const _name;
	int _grade;

public:
	Bureaucrat();
	Bureaucrat(Bureaucrat const &other);
	Bureaucrat& operator=(Bureaucrat const &rhs);
	Bureaucrat(std::string const &newName, int newGrade);
	~Bureaucrat();

	std::string const& getName() const;
	int getGrade() const;

	void increment();
	void decrement();
	void signForm(AForm &f);
	void executeForm(AForm const &f) const;

	class GradeTooHighException : public std::exception {
	public:
		virtual const char* what() const throw();
	};
	class GradeTooLowException : public std::exception {
	public:
		virtual const char* what() const throw();
	};
};

std::ostream& operator<<(std::ostream &out, Bureaucrat const &rhs);

#endif
