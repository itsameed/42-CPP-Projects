#include "Bureaucrat.hpp"
#include "Form.hpp"

int main()
{
    try
    {
        Bureaucrat obj1("Si mohamed", 1);
        Form form("wati9a", 10, 5);
        std::cout << form << std::endl;
        obj1.signForm(form);
        Bureaucrat obj2("Si brahim", 11);
        Form form1("wati9a", 150, 5);
        obj2.signForm(form1);
        std::cout << form1 << std::endl;
    }
    catch (std::exception &e)
    {
        std::cerr << e.what() << std::endl;
    }
}