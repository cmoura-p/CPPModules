#ifndef FORM_HPP
#define FORM_HPP

#include <iostream>
#include <exception>
#include <string>

class Bureaucrat;

class Form {
private:
	std::string const _name;
	bool _isSigned;
	int const _gradeToSign;
	int const _gradeToExec;

public:
	Form();
	Form(Form const &other);
	Form& operator=(Form const &rhs);
	Form(std::string const &newName, bool newSigned, int const &newGradeS, int const &newGradeE);
	~Form();

	std::string const& getName() const;
	bool isSigned() const;
	int getGradeS() const;
	int getGradeE() const;

	void beSigned(const Bureaucrat &b);

	class GradeTooHighException : public std::exception {
	public:
		virtual const char* what() const throw();
	};
	class GradeTooLowException : public std::exception {
	public:
		virtual const char* what() const throw();
	};
};

std::ostream& operator<<(std::ostream &out, Form const &rhs);

#endif
