#include "AForm.hpp"
#include "Bureaucrat.hpp"

AForm::AForm() : _name("default"), _isSigned(false),_gradeToSign(75), _gradeToExec(75) {}
AForm::AForm(AForm const &other) : _name(other._name), _isSigned(other._isSigned),
								_gradeToSign(other._gradeToSign), _gradeToExec(other._gradeToExec) {}
AForm& AForm::operator=(AForm const &rhs) {
	if (this != &rhs)
		*this = rhs;
	return (*this);
}
AForm::AForm(std::string const &newName, bool newSigned, int const &newGradeS, int const &newGradeE) :
			_name(newName), _isSigned(newSigned), _gradeToSign(newGradeS), _gradeToExec(newGradeE) {
}
AForm::~AForm(){}

std::string const& AForm::getName() const {
	return (_name);
}
bool AForm::isSigned() const {
	return (_isSigned);
}
int AForm::getGradeS() const {
	return (_gradeToSign);
}
int AForm::getGradeE() const {
	return (_gradeToExec);
}

void AForm::beSigned(const Bureaucrat &b) {
	if (b.getGrade() > _gradeToSign)
		throw GradeTooLowException();
	else
	_isSigned = true;
}
const char* AForm::GradeTooHighException::what() const throw() {
	return ("Grade is too high");
}
const char* AForm::GradeTooLowException::what() const throw() {
	return ("Grade is too low");
}

std::ostream& operator<<(std::ostream &out, AForm const &rhs) {
	out << "Form "
		<< rhs.getName()
		<< ", signed - " << (rhs.isSigned() ? "yes" : "no")
		<< ", grade to sign " << rhs.getGradeS()
		<< ", grade to execute " << rhs.getGradeE();
	return (out);
}

