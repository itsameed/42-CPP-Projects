#include "Bureaucrat.hpp"

Bureaucrat::Bureaucrat(const std::string &name, int grade): name(name), grade(grade)
{
    if(this->grade < 1)
        throw GradeTooHighException();
    if(this->grade > 150)
        throw GradeTooLowException();
}

Bureaucrat::Bureaucrat(const Bureaucrat &old) : name(old.getName()) , grade(old.getGrade()){}

Bureaucrat &Bureaucrat::operator=(const Bureaucrat &old)
{
    if(this != &old)
        this->grade = old.getGrade();
    return (*this);
}

Bureaucrat::~Bureaucrat(){}

void Bureaucrat::increment()
{
    if(this->grade <= 1)
        throw GradeTooHighException();
    this->grade--;
}

void Bureaucrat::decrement()
{
    if(this->grade >= 150)
        throw GradeTooLowException();
    this->grade++;
}

const std::string &Bureaucrat::getName() const
{
    return (this->name);
}

int Bureaucrat::getGrade() const
{
    return (this->grade);
}

const char *Bureaucrat::GradeTooHighException::what() const throw()
{
    return("Grade Too High Exception");
}

const char *Bureaucrat::GradeTooLowException::what() const throw()
{
    return("Grade Too Low Exception");
}

void Bureaucrat::signAForm(AForm &obj)
{
    try
    {
        obj.beSigned(*this);
        std::cout << this->getName() << " signed " << obj.getName() << std::endl;
    }
    catch(std::exception &e)
    {
        std::cerr << this->getName() << " couldn't sign " << obj.getName() << " because " << e.what() << std::endl;
    }
}

std::ostream &operator<<(std::ostream &out, Bureaucrat &obj)
{
    out << obj.getName() << ", bureaucrat grade " << obj.getGrade() << ".";
    return (out);
}

void Bureaucrat::executeForm(AForm const & form) const
{
    try
    {
        form.execute(*this);
        std::cout << this->getName() << " executed " << form.getName() << std::endl;
    }
    catch (std::exception &e)
    {
        std::cerr << this->getName() << " couldn't execute " << form.getName() << " because " << e.what() << std::endl;
    }
}