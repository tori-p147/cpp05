#include "Bureaucrat.hpp"

int	main(void)
{
	try {
		new Bureaucrat(151);
	} catch (std::exception &e) {
		std::cout << e.what() << std::endl;
	}

	Bureaucrat *lowGradeIncrementError = new Bureaucrat(150);
	try
	{
		lowGradeIncrementError->incrementGrade();
	}
	catch (std::exception &e)
	{
		std::cout << e.what() << std::endl;
	}
	delete(lowGradeIncrementError);

	try {
		new Bureaucrat(0);
	} catch (std::exception &e)
	{
		std::cout << e.what() << std::endl;
	}

	Bureaucrat *highGradeDecrementError = new Bureaucrat(1);
	try
	{
		highGradeDecrementError->decrementGrade();
	}
	catch (std::exception &e)
	{
		std::cout << e.what() << std::endl;
	}
	delete(highGradeDecrementError);
	return (0);
}
