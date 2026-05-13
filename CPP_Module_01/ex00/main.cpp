#include "Zombie.hpp"

int main()
{
    Zombie *new_zombie = newZombie("Zombie_1");
    new_zombie->announce();
    delete new_zombie;
    randomChump("Zombie_2");
    return 0;
}