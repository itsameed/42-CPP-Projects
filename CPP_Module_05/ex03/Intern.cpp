#include "Intern.hpp"

Intern::Intern(){}

Intern::Intern(const Intern &old)
{
    (void)old;
}

Intern &Intern::operator=(const Intern &old)
{
    (void)old;
    return (*this);
}

Intern::~Intern(){}

AForm *PresidentialPardon(std::string target)
{
    return (new PresidentialPardonForm(target));
}

AForm *RobotomyRequest(std::string target)
{
    return (new RobotomyRequestForm(target));
}
AForm *ShrubberyCreation(std::string targe)
{
    return (new ShrubberyCreationForm(targe));
}

AForm *Intern::makeForm(std::string name, std::string target)
{
    std::string name_forma[3] = {"PresidentialPardonForm", "RobotomyRequestForm", "ShrubberyCreationForm"};
    aform_ptr ptr[3] = {&PresidentialPardon, &RobotomyRequest, &ShrubberyCreation};

    for(int i = 0; i < 3; i++)
    {
        if(name_forma[i] == name)
        {
            std::cout << "Intern creates " << name << std::endl;
            return (ptr[i](target));
        }
    }
    std::cout << "Intern cannot create " << name << std::endl;
    return NULL;
}