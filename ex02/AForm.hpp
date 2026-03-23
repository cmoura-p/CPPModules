#ifndef AFORM_HPP
#define AFORM_HPP

#include <iostream>
#include <exception>
#include <string>

class Bureaucrat;

class AForm {
private:
	std::string const _name;
	bool _isSigned;
	int const _gradeToSign;
	int const _gradeToExec;

public:
	AForm();
	AForm(AForm const &other);
	AForm& operator=(AForm const &rhs);
	AForm(std::string const &newName, bool newSigned, int const &newGradeS, int const &newGradeE);
	~AForm();

	virtual void execute(Bureaucrat const &executor) const = 0;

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

std::ostream& operator<<(std::ostream &out, AForm const &rhs);

#endif
