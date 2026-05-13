#ifndef PresidentialPardonForm_HPP
#define PresidentialPardonForm_HPP

#include "Bureaucrat.hpp"

class Bureaucrat;

class PresidentialPardonForm : public AForm
{

private:

    std::string target;

public:

    PresidentialPardonForm(const std::string &target);
    PresidentialPardonForm(const PresidentialPardonForm &old);
    PresidentialPardonForm &operator=(const PresidentialPardonForm &old);
    ~PresidentialPardonForm();

    const std::string &getTarget() const;

    virtual void execute(Bureaucrat const & executor) const;

};

#endif