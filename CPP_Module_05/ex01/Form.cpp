#include "Form.hpp"

Form::Form(const std::string &name,const int grade_to_sign, const int grade_to_execute): name(name),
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

Form::Form(const Form &old) : name(old.getName()) , grade_to_sign(old.getGradeToSign()), 
grade_to_execute(old.getGradeToExecute())
{
    this->is_signed = old.getIsSigned();
}

Form &Form::operator=(const Form &old)
{
    if(this != &old)
        this->is_signed = old.getIsSigned();
    return (*this);
}

Form::~Form(){}

const std::string &Form::getName() const
{
    return (this->name);
}

int Form::getGradeToSign() const
{
    return (this->grade_to_sign);
}

int Form::getGradeToExecute() const
{
    return (this->grade_to_execute);
}

bool Form::getIsSigned() const
{
    return (this->is_signed);
}
const char *Form::GradeTooHighException::what() const throw()
{
    return("Grade Too High Exception");
}

const char *Form::GradeTooLowException::what() const throw()
{
    return("Grade Too Low Exception");
}

void Form::beSigned(const Bureaucrat &obj)
{
    if(obj.getGrade() <= this->getGradeToSign())
        this->is_signed = true;
    else
        throw Form::GradeTooLowException();
    return ;
}

std::ostream &operator<<(std::ostream &out, Form &obj)
{
    out << obj.getName() << ", Form is signed " << obj.getIsSigned()
    << ", Grade required to sign " << obj.getGradeToSign() 
    << ", Grade required to execute "<< obj.getGradeToExecute() << ".";
    return (out);
}