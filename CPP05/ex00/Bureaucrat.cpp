#include "Bureaucrat.hpp"

Bureaucrat::Bureaucrat() : _name("default"), _grade(75) {}
Bureaucrat::Bureaucrat(Bureaucrat const &other) : _name(other._name), _grade(other._grade) {}
Bureaucrat& Bureaucrat::operator=(Bureaucrat const &rhs) {
	if (this != &rhs)
		_grade = rhs._grade;
	return (*this);
}
Bureaucrat::Bureaucrat(std::string const &newName, int newGrade) : _name(newName), _grade(newGrade) {
	if (newGrade < 1)
		throw GradeTooHighException();
	if (newGrade > 150)
		throw GradeTooLowException();
}
Bureaucrat::~Bureaucrat(){}

std::string const& Bureaucrat::getName() const {
	return (_name);
}
int Bureaucrat::getGrade() const {
	return (_grade);
}

void Bureaucrat::increment() {
	if (_grade <= 1)
		throw GradeTooHighException();
	_grade--;
}
void Bureaucrat::decrement() {
	if (_grade >= 150)
		throw GradeTooLowException();
	_grade++;
}

const char* Bureaucrat::GradeTooHighException::what() const throw() {
	return ("Grade is too high");
}
const char* Bureaucrat::GradeTooLowException::what() const throw() {
	return ("Grade is too low");
}

std::ostream& operator<<(std::ostream &out, Bureaucrat const &rhs) {
	out << rhs.getName() << ", bureaucrat grade " << rhs.getGrade();
	return (out);
}

