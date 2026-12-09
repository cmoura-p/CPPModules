#include "AForm.hpp"
#include "Bureaucrat.hpp"

AForm::AForm() : _name("default"), _isSigned(false), _gradeToSign(75),
				_gradeToExec(75), _target("")  {}
AForm::AForm(AForm const &other) :
				_name(other._name),
				_isSigned(other._isSigned),
				_gradeToSign(other._gradeToSign),
				_gradeToExec(other._gradeToExec),
				_target(other._target) {}
AForm& AForm::operator=(AForm const &rhs) {
	if (this != &rhs)
		_isSigned = rhs._isSigned;
	return (*this);
}
AForm::AForm(std::string const &newName, int newGradeS,
				int newGradeE, std::string const &newTarget) :
				_name(newName), _isSigned(false), _gradeToSign(newGradeS),
				_gradeToExec(newGradeE), _target(newTarget) {}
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
std::string const& AForm::getTarget() const {
	return (_target);
}

void AForm::beSigned(const Bureaucrat &b) {
	if (b.getGrade() > _gradeToSign)
		throw GradeTooLowException();
	else
	_isSigned = true;
}
void AForm::beExecuted(const Bureaucrat &b) const {
	if (!_isSigned)
		throw FormNotSignedException();
	if (b.getGrade() > _gradeToExec)
		throw GradeTooLowException();
}

const char* AForm::GradeTooHighException::what() const throw() {
	return ("Grade is too high");
}
const char* AForm::GradeTooLowException::what() const throw() {
	return ("Grade is too low");
}
const char* AForm::FormNotSignedException::what() const throw() {
	return ("Form is not signed");
}

std::ostream& operator<<(std::ostream &out, AForm const &rhs) {
	out << "Form " << rhs.getName()
		<< ", signed - " << (rhs.isSigned() ? "yes" : "no")
		<< ", grade to sign " << rhs.getGradeS()
		<< ", grade to execute " << rhs.getGradeE()
		<< std::endl;
	return (out);
}

