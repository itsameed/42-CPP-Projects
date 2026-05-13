#include <iostream>
#include <string>
#include <cctype>

int main(int ac, char **av)
{
    if(ac == 1)
    {
        std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << std::endl;
        return (0);
    }
    for(int i = 1; i < ac; i++)
    {
        std::string arg = av[i];
        for(size_t l = 0; l < arg.size(); l++)
            std::cout << (char)toupper(arg[l]);
    }
    std::cout << std:: endl;
    return (0);
}