#ifndef INTERN_HPP
#define INTERN_HPP

#include <iostream>
#include <string>


class AForm;

class Intern {
	public:
		Intern();
		~Intern();
		AForm* makeForm(std::string formName, std::string target);
};

#endif
