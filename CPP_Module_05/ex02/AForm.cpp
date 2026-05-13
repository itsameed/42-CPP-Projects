#include "AForm.hpp"

AForm::AForm(const std::string &name,const int grade_to_sign, const int grade_to_execute): name(name),
grade_to_sign(grade_to_sign), grade_to_execute(grade_to_execute)
{
    if(this->grade_to_sign < 1)
        throw GradeTooHighException();
    if(this->grade_to_sign > 150)
        throw GradeTooLowException();
    if(this->grade_to_execute < 1)
        throw GradeTooHighException();
    if(this->grade_to_execute > 150)
        throw GradeTooLowException();
    this->is_signed = false;
}

AForm::AForm(const AForm &old) : name(old.getName()) , grade_to_sign(old.getGradeToSign()), 
grade_to_execute(old.getGradeToExecute())
{
    this->is_signed = old.getIsSigned();
}

AForm &AForm::operator=(const AForm &old)
{
    if(this != &old)
        this->is_signed = old.getIsSigned();
    return (*this);
}

AForm::~AForm(){}

const std::string &AForm::getName() const
{
    return (this->name);
}

int AForm::getGradeToSign() const
{
    return (this->grade_to_sign);
}

int AForm::getGradeToExecute() const
{
    return (this->grade_to_execute);
}

bool AForm::getIsSigned() const
{
    return (this->is_signed);
}
const char *AForm::GradeTooHighException::what() const throw()
{
    return("Grade Too High Exception");
}

const char *AForm::GradeTooLowException::what() const throw()
{
    return("Grade Too Low Exception");
}

const char *AForm::FormNotSignedException::what() const throw()
{
    return("Form Not Signed Exception");
}

void AForm::beSigned(const Bureaucrat &obj)
{
    if(obj.getGrade() <= this->getGradeToSign())
        this->is_signed = true;
    else
        throw AForm::GradeTooLowException();
    return ;
}

void AForm::checkForm(Bureaucrat const &obj) const
{
    if (this->getIsSigned() == false)
        throw AForm::FormNotSignedException();
    if(obj.getGrade() > this->getGradeToExecute())
        throw AForm::GradeTooLowException();
    return ;
}


std::ostream &operator<<(std::ostream &out, AForm &obj)
{
    out << obj.getName() << ", AForm is signed " << obj.getIsSigned()
    << ", Grade required to sign " << obj.getGradeToSign() 
    << ", Grade required to execute "<< obj.getGradeToExecute() << ".";
    return (out);
}