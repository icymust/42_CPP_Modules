#include "Bureaucrat.hpp"

static void testGrade(int grade)
{
	try {
		Bureaucrat worker("Worker", grade);
		std::cout << worker << std::endl;
	} catch (const std::exception& e) {
		std::cout << "Grade " << grade << ": " << e.what() << std::endl;
	}
}

int main()
{
	Bureaucrat martin("Martin", 2);
	martin.upGrade();
	std::cout << martin << std::endl;
	try {
		martin.upGrade();
	} catch (const std::exception& e) {
		std::cout << e.what() << std::endl;
	}
	martin.downGrade();
	std::cout << martin << std::endl;

	Bureaucrat other("Other", 150);
	try {
		other.downGrade();
	} catch (const std::exception& e) {
		std::cout << e.what() << std::endl;
	}
	Bureaucrat copy(martin);
	other = martin;
	std::cout << copy << std::endl;
	std::cout << other << std::endl;

	testGrade(0);
	testGrade(151);
	return 0;
}
