#include "AForm.hpp"
#include "Bureaucrat.hpp"

AForm::GradeTooHighException::GradeTooHighException(const std::string &msg)
{
	_msg = msg;
}

AForm::GradeTooLowException::GradeTooLowException(const std::string &msg)
{
	_msg = msg;
}

AForm::GradeTooHighException::~GradeTooHighException() throw()
{

}

AForm::GradeTooLowException::~GradeTooLowException() throw()
{

}

AForm::~AForm()
{

}

int AForm::getGradeRequiredToSign() const
{
	return _gradeRequiredToSign;
}

int AForm::getGradeRequiredToExecute() const
{
	return _gradeRequiredToExecute;
}

std::string const & AForm::getName() const
{
	return _name;
}

bool AForm::getIsSigned() const
{
	return _isSigned;
}

const char *AForm::GradeTooHighException::what() const throw()
{
	return _msg.c_str();
}

const char *AForm::GradeTooLowException::what() const throw()
{
	return _msg.c_str();
}

void AForm::setName(std::string &target)
{
	_name = target;
}

void AForm::setGradeRequiredToSign(int grade)
{
	_gradeRequiredToSign = grade;
}

void AForm::setGradeRequiredToExecute(int grade)
{
	_gradeRequiredToExecute = grade;
}

void AForm::setIsSigned(bool isSigned)
{
	_isSigned = isSigned;
}

AForm::Type getTypeFromString(const std::string &str)
{
	std::string types[] = {"presidential pardon", "robotomy request", "shrubbery creation"};
	for (size_t i = 0; i < AForm::TYPE_COUNT; i++)
	{
		if (types[i] == str)
			return static_cast<AForm::Type>(i);
	}
	return AForm::NOT_EXIST;
}
