#include "Zombie.hpp"

int main()
{
    int N = 5;
    Zombie* hade = zombieHorde(N ,"zombie");
    if (!hade)
        return (1);
    for(int i = 0; i < N; i++)
    {
        hade[i].announce();
    }
    delete[] hade;
    return (0);
}