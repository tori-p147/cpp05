#include "Bureaucrat.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "AForm.hpp"
#include "Intern.hpp"

int	main(void)
{
	Intern someRandomIntern;
	AForm *ppf = someRandomIntern.makeForm("presidential pardon", "Bender");
	delete(ppf);
	AForm *rrf = someRandomIntern.makeForm("robotomy request", "Bender");
	delete(rrf);
	AForm *scf = someRandomIntern.makeForm("shrubbery creation", "Bender");
	delete(scf);
	
	someRandomIntern.makeForm("undefined", "Bender");
	return (0);
}
