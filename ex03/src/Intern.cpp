#include "AForm.hpp"
#include "Intern.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"

enum Type;

Intern::Intern()
{
}

Intern::~Intern()
{
}

AForm *Intern::makeForm(std::string formName,
	std::string target) {
	Type t = getTypeFromString(formName);
	std::cout << "Intern creates " + formName << std::endl;
	switch (t)
	{
	case PPF:
		return new PresidentialPardonForm(target);
	case RRF:
		return new RobotomyRequestForm(target);
	case SCF:
		return new ShrubberyCreationForm(target);
	default:
		break ;
	}
	return nullptr;
}
