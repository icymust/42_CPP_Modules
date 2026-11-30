#include "../include/Bureaucrat.hpp"
#include "../include/Form.hpp"

static void testGrades(int sign, int execute)
{
	try {
		Form form("Test", sign, execute);
		std::cout << form << std::endl;
	} catch (const std::exception& e) {
		std::cout << "Grades " << sign << ", " << execute << ": " << e.what() << std::endl;
	}
}

int main()
{
	Form permit("Permit", 50, 25);
	Bureaucrat junior("Junior", 51);
	Bureaucrat senior("Senior", 50);

	junior.signForm(permit);
	std::cout << permit << std::endl;
	senior.signForm(permit);
	std::cout << permit << std::endl;

	Form copy(permit);
	Form other("Other", 100, 75);
	other = permit;
	std::cout << copy << std::endl;
	std::cout << other << std::endl;

	testGrades(0, 50);
	testGrades(151, 50);
	testGrades(50, 0);
	testGrades(50, 151);
	return 0;
}
