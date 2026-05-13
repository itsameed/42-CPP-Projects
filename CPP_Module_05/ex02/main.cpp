#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"


int main()
{
    try
    {
        Bureaucrat obj1("Si mohamed", 4);
        PresidentialPardonForm form1("home");
        obj1.signAForm(form1);
        obj1.executeForm(form1);
    
        Bureaucrat obj2("Si brahim", 1);
        ShrubberyCreationForm form2("home");
        obj2.signAForm(form2);
        obj2.executeForm(form2);
    
        Bureaucrat obj3("ana", 1);
        RobotomyRequestForm form3("home");
        obj3.signAForm(form3);
        obj3.executeForm(form3);
    }
    catch (std::exception &e)
    {
        std::cerr << e.what() << std::endl;
    }
}