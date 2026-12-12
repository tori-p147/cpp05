#include "AForm.hpp"
#include "Intern.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"

Intern::Intern()
{
}

Intern::~Intern()
{
}

AForm *Intern::makeForm(std::string formName,
	std::string target) {
	AForm::Type t = getTypeFromString(formName);
	if (t != AForm::NOT_EXIST)
		std::cout << "Intern creates " + formName << std::endl;
	switch (t)
	{
	case AForm::PPF:
		return new PresidentialPardonForm(target);
	case AForm::RRF:
		return new RobotomyRequestForm(target);
	case AForm::SCF:
		return new ShrubberyCreationForm(target);
	default:
		std::cout << "Intern crying... Form name does not exist: " + formName << std::endl;
	}
	return NULL;
}
