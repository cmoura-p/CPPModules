#include "Bureaucrat.hpp"

Bureaucrat::Bureaucrat(void) : _name("Default"), _grade(150) {}

Bureaucrat::Bureaucrat(std::string const& newName, int newGrade)
	: _name(newName), _grade(newGrade) {
	if (newGrade < 1)
		throw GradeTooHighException();
	if (newGrade > 150)
		throw GradeTooLowException();
}

Bureaucrat::Bureaucrat(Bureaucrat const& other)
	: _name(other._name), _grade(other._grade) {}

Bureaucrat& Bureaucrat::operator=(Bureaucrat const& rhs) {
	if (this != &rhs)
		throw InvalidCopyAssignmentException();
	return *this;
}

Bureaucrat::~Bureaucrat(void) {}

/* Getters */
std::string const& Bureaucrat::getName(void) const {
	return _name;
}
int Bureaucrat::getGrade(void) const {
	return _grade;
}

/* Actions */
void Bureaucrat::increment(void) {
	if (_grade <= 1)
		throw GradeTooHighException();
	_grade--;
}
void Bureaucrat::decrement(void) {
	if (_grade >= 150)
		throw GradeTooLowException();
	_grade++;
}

/* Exceptions */
const char* Bureaucrat::GradeTooHighException::what() const throw() {
	return "Bureaucrat grade is too high";
}

const char* Bureaucrat::GradeTooLowException::what() const throw() {
	return "Bureaucrat grade is too low";
}

const char* Bureaucrat::InvalidCopyAssignmentException::what() const throw() {
	return "Bureaucrat assignment not allowed";
}

/* Output */
std::ostream&	operator<<(std::ostream& out, Bureaucrat const& bur) {
	out << bur.getName() << ", bureaucrat grade " << bur.getGrade() << "." << std::endl;
	return (out);
}