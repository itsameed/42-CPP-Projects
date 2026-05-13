#ifndef ShrubberyCreationForm_HPP
#define ShrubberyCreationForm_HPP

#include "Bureaucrat.hpp"

class Bureaucrat;

class ShrubberyCreationForm : public AForm
{

private:

    std::string target;

public:

    ShrubberyCreationForm(const std::string &target);
    ShrubberyCreationForm(const ShrubberyCreationForm &old);
    ShrubberyCreationForm &operator=(const ShrubberyCreationForm &old);
    ~ShrubberyCreationForm();

    const std::string &getTarget() const;

    virtual void execute(Bureaucrat const & executor) const;

};

#endif