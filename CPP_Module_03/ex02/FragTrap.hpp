#ifndef FragTrap_H
#define FragTrap_H

#include <iostream>
#include "ClapTrap.hpp"

class FragTrap : public ClapTrap
{
public:
    FragTrap(std::string name);
    FragTrap(FragTrap const &obj);
    FragTrap &operator=(FragTrap const &obj);
    ~FragTrap();

    void attack(const std::string& target);
    void takeDamage(unsigned int amount);
    void beRepaired(unsigned int amount);

    void highFivesGuys(void);
};

#endif