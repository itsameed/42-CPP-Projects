#include "ClapTrap.hpp"
#include "ScavTrap.hpp"

int main()
{
    ClapTrap old_robot("old big");
    ScavTrap robot("big");
    robot.attack("bot");
    robot.takeDamage(5);
    robot.beRepaired(6);
    robot.guardGate();
    old_robot.attack("small");
}