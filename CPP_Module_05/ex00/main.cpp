#include "Bureaucrat.hpp"

int main()
{
    try
    {
        Bureaucrat obj1("obj1", 1);
        std::cout << obj1 << std::endl;
        Bureaucrat obj2(obj1);
        std::cout << obj2 << std::endl;
        obj2.increment();
        std::cout << obj1 << std::endl;
    }
    catch (std::exception &e)
    {
        std::cerr << e.what() << std::endl;
    }
}