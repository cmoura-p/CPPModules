#include "Form.hpp"
#include "Bureaucrat.hpp"

Form::Form() : _name("default"), _isSigned(false),_gradeToSign(0), _gradeToExec(0) {}
Form::Form(Form const &other) : _name(other._name), _isSigned(other._isSigned),
								_gradeToSign(other._gradeToSign), _gradeToExec(other._gradeToExec) {}
Form& Form::operator=(Form const &rhs) {
	if (this != &rhs)
		*this = rhs;
	return (*this);
}
Form::Form(std::string const &newName, bool newSigned, int const &newGradeS, int const &newGradeE) :
			_name(newName), _isSigned(newSigned), _gradeToSign(newGradeS), _gradeToExec(newGradeE) {
}
Form::~Form(){}

std::string const& Form::getName() const {
	return (_name);
}
int const Form::getGradeS() const {
	return (_gradeToSign);
}
int const Form::getGradeE() const {
	return (_gradeToExec);
}

void Form::beSigned(const Bureaucrat &b) {
	if (b.getGrade() > _gradeToSign)
		throw GradeTooLowException();
	_isSigned = true;
}
const char* Form::GradeTooHighException::what() const throw() {
	return ("Grade is too high");
}
const char* Form::GradeTooLowException::what() const throw() {
	return ("Grade is too high");
}

std::ostream& operator<<(std::ostream &out, Form const &rhs) {
	out << "Form " << rhs.getName() << ", Signed grade " << rhs.getGradeS()
		<< ", Execute Grade " << rhs.getGradeE() << std::endl;
	return (out);
}

