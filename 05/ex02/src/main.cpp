#include "../include/Bureaucrat.hpp"
#include "../include/ShrubberyCreationForm.hpp"
#include "../include/RobotomyRequestForm.hpp"
#include "../include/PresidentialPardonForm.hpp"
#include <cstdlib>
#include <ctime>

int main()
{
	std::srand(static_cast<unsigned int>(std::time(NULL)));
	Bureaucrat chief("Chief", 5);
	Bureaucrat junior("Junior", 6);
	PresidentialPardonForm pardon("Arthur Dent");

	chief.executeForm(pardon);
	chief.signForm(pardon);
	junior.executeForm(pardon);
	chief.executeForm(pardon);

	ShrubberyCreationForm trees("home");
	chief.signForm(trees);
	chief.executeForm(trees);

	RobotomyRequestForm robot("Bender");
	chief.signForm(robot);
	chief.executeForm(robot);
	return 0;
}
