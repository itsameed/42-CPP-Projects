#include "BitcoinExchange.hpp"

int main(int ac, char **av)
{
    (void)av;
    if (ac != 2)
    {
        std::cerr << "Error: could not open file." << std::endl;
        return (1);
    }
    BitcoinExchange btc;
    if(btc.loadData() || btc.loadInput(av[1]))
        return (1);
    return (0);
}