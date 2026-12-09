#include "ShrubberyCreationForm.hpp"
#include <fstream>

ShrubberyCreationForm::ShrubberyCreationForm() : AForm() {}
ShrubberyCreationForm::ShrubberyCreationForm(const std::string &newTarget)
	: AForm("Shrubbery Creation", 145, 137, newTarget) {}
ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm &other) : AForm(other) {}
ShrubberyCreationForm& ShrubberyCreationForm::operator=(const ShrubberyCreationForm &rhs) {
	AForm::operator=(rhs);
	return (*this);
}
ShrubberyCreationForm::~ShrubberyCreationForm() {}

void ShrubberyCreationForm::execute(Bureaucrat const &executor) const	//classe concreta - override
{
	beExecuted(executor);

	std::ofstream file((getTarget() + "_shrubbery").c_str());
	if (!file.is_open())
		throw std::logic_error("Error opening shrubbery outfile");

	file << "     *   \n";
	file << "   ^^^^^  \n";
	file << "  ^^^^^^^  \n";
	file << " ^^^^^^^^^  \n";
	file << "^^^^^^^^^^^  \n";
	file << "    |||       \n";
	file.close();
}
