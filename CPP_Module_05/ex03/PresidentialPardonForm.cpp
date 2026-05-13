#include "PresidentialPardonForm.hpp"

PresidentialPardonForm::PresidentialPardonForm(const std::string &target) :AForm("PresidentialPardonForm", 25, 5) , target(target){}

PresidentialPardonForm::PresidentialPardonForm(const PresidentialPardonForm &old) :AForm(old) , target(old.getTarget()){}

PresidentialPardonForm &PresidentialPardonForm::operator=(const PresidentialPardonForm &old)
{
    this->target = old.getTarget();
    return (*this);
}

PresidentialPardonForm::~PresidentialPardonForm(){}

const std::string &PresidentialPardonForm::getTarget() const
{
    return (this->target);
}

void PresidentialPardonForm::execute(Bureaucrat const & executor) const
{
    this->checkForm(executor);
    std::cout << this->getTarget() << " has been pardoned by Zaphod Beeblebrox" << std::endl;
    return ;
}