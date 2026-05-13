#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"

int main()
{
    ClapTrap old_robot("old big");
    ScavTrap robot("big");
    FragTrap new_robot("new big");
    old_robot.attack("bot");
    old_robot.takeDamage(5);
    old_robot.beRepaired(6);
    robot.attack("bot");
    robot.takeDamage(10);
    robot.beRepaired(15);
    robot.guardGate();
    new_robot.attack("bot");
    new_robot.takeDamage(20);
    new_robot.beRepaired(30);
    new_robot.highFivesGuys();
}