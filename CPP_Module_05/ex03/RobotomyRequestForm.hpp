#ifndef RobotomyRequestForm_HPP
#define RobotomyRequestForm_HPP

#include "Bureaucrat.hpp"
#include <ctime>
#include <cstdlib>

class Bureaucrat;

class RobotomyRequestForm : public AForm
{

private:

    std::string target;

public:

    RobotomyRequestForm(const std::string &target);
    RobotomyRequestForm(const RobotomyRequestForm &old);
    RobotomyRequestForm &operator=(const RobotomyRequestForm &old);
    ~RobotomyRequestForm();

    const std::string &getTarget() const;

    virtual void execute(Bureaucrat const & executor) const;

};

#endif