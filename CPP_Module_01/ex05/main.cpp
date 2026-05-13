#include "Harl.hpp"

int main(int ac, char **av)
{
    if(ac != 2)
    {
        std::cerr << "Error : " << av[0] << " level" << std::endl;
        return (1);
    }
    Harl level;
    level.complain(av[1]);
    return (0);
}