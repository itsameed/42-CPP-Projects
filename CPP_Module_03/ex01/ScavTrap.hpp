#ifndef ScavTrap_H
#define ScavTrap_H

#include <iostream>
#include "ClapTrap.hpp"

class ScavTrap : public ClapTrap
{
public:
    ScavTrap(std::string name);
    ScavTrap(ScavTrap const &obj);
    ScavTrap &operator=(ScavTrap const &obj);
    ~ScavTrap();

    void attack(const std::string& target);
    void takeDamage(unsigned int amount);
    void beRepaired(unsigned int amount);
    
    void guardGate();
};

#endif