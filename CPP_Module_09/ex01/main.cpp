#include "RPN.hpp"


int main(int ac, char **av)
{
    if (ac != 2)
    {
        std::cerr << "Error : use ./RPN 'expression'"  << std::endl;
        return (1);
    }
    RPN rpn;
    std::string exp = av[1];

    if (rpn.runProgram(exp))
        return (1);
    return (0);
}