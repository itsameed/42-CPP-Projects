#include "Zombie.hpp"

Zombie* zombieHorde( int N, std::string name )
{
    if (N <= 0)
        return (NULL);
    Zombie* head = new Zombie[N];
    for(int i = 0; i < N; i++)
    {
        head[i].setName(name);
    }
    return (head);
}