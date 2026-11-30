#include "../include/Intern.hpp"
#include "../include/AForm.hpp"
#include "../include/Bureaucrat.hpp"
#include <cstdlib>
#include <ctime>

static void tryForm(const Intern& intern, const Bureaucrat& chief,
	const std::string& name, const std::string& target)
{
	AForm* form = intern.makeForm(name, target);
	if (form) {
		chief.signForm(*form);
		chief.executeForm(*form);
		delete form;
	}
}

int main()
{
	std::srand(static_cast<unsigned int>(std::time(NULL)));
	Intern intern;
	Bureaucrat chief("Chief", 1);
	tryForm(intern, chief, "shrubbery creation", "garden");
	tryForm(intern, chief, "robotomy request", "Bender");
	tryForm(intern, chief, "presidential pardon", "Arthur Dent");
	tryForm(intern, chief, "coffee request", "Office");
	return 0;
}
