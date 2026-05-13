#ifndef BUREAUCRAT_HPP
#define BUREAUCRAT_HPP

#include <iostream>
#include <fstream>
#include <exception>
#include "AForm.hpp"

class AForm;

class Bureaucrat
{
private:
    const std::string name;
    int grade;
public:
    Bureaucrat(const std::string &name, int grade);
    Bureaucrat(const Bureaucrat &old);
    Bureaucrat &operator=(const Bureaucrat &old);
    ~Bureaucrat();

    const std::string &getName() const;
    int getGrade() const;

    void increment();
    void decrement();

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

    void signAForm(AForm &obj);
    void executeForm(AForm const & form) const;

};

std::ostream &operator<<(std::ostream &out, Bureaucrat &obj);

#endif