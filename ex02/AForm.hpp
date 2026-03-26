#ifndef AFORM_HPP
#define AFORM_HPP

#include <iostream>
#include <exception>
#include <string>

class Bureaucrat;

class AForm {
private:
	std::string const	_name;
	bool 				_isSigned;
	int const 			_gradeToSign;
	int const 			_gradeToExec;
	std::string const	_target;

public:
	AForm();
	AForm(AForm const &other);
	AForm& operator=(AForm const &rhs);
	AForm(std::string const &newName, int newGradeS,
			int newGradeE, std::string const &newTarget);
	virtual ~AForm();

	virtual void execute(Bureaucrat const &executor) const = 0;

	std::string const& getName() const;
	bool isSigned() const;
	int getGradeS() const;
	int getGradeE() const;
	std::string const& getTarget() const;

	void beSigned(const Bureaucrat &beS);
	void beExecuted(const Bureaucrat &beE) const;

	class GradeTooHighException : public std::exception {
	public:
		virtual const char* what() const throw();
	};
	class GradeTooLowException : public std::exception {
	public:
		virtual const char* what() const throw();
	};
	class FormNotSignedException : public std::exception {
	public:
		virtual const char* what() const throw();
	};
};

std::ostream& operator<<(std::ostream &out, AForm const &rhs);

#endif
