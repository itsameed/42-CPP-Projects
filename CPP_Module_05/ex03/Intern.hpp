#ifndef INTERN_HPP
#define INTERN_HPP

#include "AForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"

class Intern
{
public:
    Intern();
    Intern(const Intern &old);
    Intern &operator=(const Intern &old);
    ~Intern();

    AForm *makeForm(std::string name, std::string target);
};

typedef AForm *(*aform_ptr)(std::string);

#endif