#include "RobotomyRequestForm.hpp"

RobotomyRequestForm::RobotomyRequestForm(const std::string &target) :AForm("RobotomyRequestForm", 72, 45) , target(target){}

RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm &old) :AForm(old) , target(old.getTarget()){}

RobotomyRequestForm &RobotomyRequestForm::operator=(const RobotomyRequestForm &old)
{
    this->target = old.getTarget();
    return (*this);
}

RobotomyRequestForm::~RobotomyRequestForm(){}

const std::string &RobotomyRequestForm::getTarget() const
{
    return (this->target);
}

void RobotomyRequestForm::execute(Bureaucrat const & executor) const
{
    this->checkForm(executor);
    std::cout << "####_drilling noises_####" << std::endl;
    std::srand(std::time(NULL));
    if (std::rand() % 2)
        std::cout << this->getTarget() << " has been robotomized successfully" << std::endl;
    else
        std::cout << this->getTarget() << " robotomy failed" << std::endl;
    return ;
}