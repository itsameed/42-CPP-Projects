#ifndef AForm_HPP
#define AForm_HPP

#include "Bureaucrat.hpp"

class Bureaucrat;

class AForm
{

private:

    const std::string name;
    bool is_signed;
    const int grade_to_sign;
    const int grade_to_execute;

public:

    AForm(const std::string &name,const int grade_to_sign, const int grade_to_execute);
    AForm(const AForm &old);
    AForm &operator=(const AForm &old);
    virtual ~AForm();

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
    class FormNotSignedException : public std::exception
    {
    public:
        const char *what() const throw();
    };

    void beSigned(const Bureaucrat &obj);
    virtual void execute(Bureaucrat const & executor) const = 0;
    void checkForm(Bureaucrat const &obj) const;

};

std::ostream &operator<<(std::ostream &out, AForm &obj);

#endif