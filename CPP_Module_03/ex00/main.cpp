#include "ClapTrap.hpp"

int main()
{
    ClapTrap robot("big");
    robot.attack("small");
    robot.takeDamage(3);
    robot.beRepaired(2);
    robot.takeDamage(20);
    robot.attack("alpha");
    robot.beRepaired(10);
    ClapTrap bot(robot);
    bot.attack("man");
}