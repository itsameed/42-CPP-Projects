#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "Intern.hpp"


int main()
{
    Intern obj;
    AForm* f1;
    AForm* f2;

    f1 = obj.makeForm("PresidentialPardonForm", "Bender");
    f2 = obj.makeForm("coffee request", "Me");

    delete f1;
    delete f2;
}
