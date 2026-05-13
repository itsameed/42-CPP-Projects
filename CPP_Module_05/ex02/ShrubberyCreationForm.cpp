#include "ShrubberyCreationForm.hpp"

ShrubberyCreationForm::ShrubberyCreationForm(const std::string &target) :AForm("ShrubberyCreationForm", 145, 137) , target(target){}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm &old) :AForm(old) , target(old.getTarget()){}

ShrubberyCreationForm &ShrubberyCreationForm::operator=(const ShrubberyCreationForm &old)
{
    this->target = old.getTarget();
    return (*this);
}

ShrubberyCreationForm::~ShrubberyCreationForm(){}

const std::string &ShrubberyCreationForm::getTarget() const
{
    return (this->target);
}

void ShrubberyCreationForm::execute(Bureaucrat const & executor) const
{
    this->checkForm(executor);
    std::string file_name = this->getTarget() + "_shrubbery";
    std::ofstream shrubbery(file_name.c_str());
    if(!shrubbery)
    {
        std::cerr << "Error in file" << std::endl;
        return ;
    }
    shrubbery << "       _-_\n";
    shrubbery << "    /~~   ~~\\\n";
    shrubbery << " /~~         ~~\\\n";
    shrubbery << "{               }\n";
    shrubbery << "\\  _-     -_  /\n";
    shrubbery << "   ~  \\  /  ~\n";
    shrubbery << "_- -   | | _- _\n";
    shrubbery << "  _ -  | |   -_\n";
    shrubbery << "      // \\\n";
    shrubbery.close();
}