#include "ScalarConverter.hpp"

int main(int ac, char **av)
{
    if(ac != 2)
    {
        std::cerr << "Use: ./convert && one arg" << std::endl;
        return (-1);
    }
    std::string arg = av[1];
    ScalarConverter::convert(arg);
    return (0);
}