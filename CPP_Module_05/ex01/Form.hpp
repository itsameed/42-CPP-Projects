#ifndef Form_HPP
#define Form_HPP

#include "Bureaucrat.hpp"
#include <iostream>
#include <exception>

class Bureaucrat;

class Form
{

private:

    const std::string name;
    bool is_signed;
    const int grade_to_sign;
    const int grade_to_execute;

public:

    Form(const std::string &name,const int grade_to_sign, const int grade_to_execute);
    Form(const Form &old);
    Form &operator=(const Form &old);
    ~Form();

    const std::string &getName() const;
    int getGradeToSign() const;
    int getGradeToExecute() const;
    bool getIsSigned() const;

    class GradeTooHighException : public std::exception
    {
    public:
        const char *what() const throw();
    };
    class GradeTooLowException : public std::exception
    {
    public:
        const char *what() const throw();
    };

    void beSigned(const Bureaucrat &obj);

};

std::ostream &operator<<(std::ostream &out, Form &obj);

#endif