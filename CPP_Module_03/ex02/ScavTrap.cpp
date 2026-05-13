#include "ScavTrap.hpp"

ScavTrap::ScavTrap(std::string name) : ClapTrap(name)
{
    std::cout << "Default constructor ScavTrap called" << std::endl;
    Hit_points = 100;
    Energy_points = 50;
    Attack_damage = 20;
}

ScavTrap::~ScavTrap()
{
    std::cout << "Destructor ScavTrap called" << std::endl;
}

ScavTrap::ScavTrap(ScavTrap const &obj) : ClapTrap(obj)
{
    std::cout << "Copy constructor ScavTrap called" << std::endl;
    this->name = obj.name;
    this->Hit_points = obj.Hit_points;
    this->Energy_points = obj.Energy_points;
    this->Attack_damage = obj.Attack_damage;
}

ScavTrap &ScavTrap::operator=(ScavTrap const &obj)
{
    std::cout << "Copy assignment operator ScavTrap called" << std::endl;
    if (this != &obj)
    {
        this->name = obj.name;
        this->Hit_points = obj.Hit_points;
        this->Energy_points = obj.Energy_points;
        this->Attack_damage = obj.Attack_damage;
    }
    return (*this);
}

void ScavTrap::attack(const std::string& target)
{
    if (Energy_points <= 0 || Hit_points <= 0)
    {
        std::cout << "ScavTrap " << name << " can't attack " << target << std::endl;
        return ;
    }
    Energy_points--;
    std::cout << "ScavTrap " << name << " attacks " << target << ", causing " << Attack_damage << " points" 
    << " ScavTrap energy points " << Energy_points << std::endl;
    return ;
}

void ScavTrap::takeDamage(unsigned int amount)
{
    Hit_points -= amount;
    if (Hit_points < 0)
        Hit_points = 0;
    std::cout << "ScavTrap " << name << " takes " << amount << " damage ScavTrap hit points " << Hit_points << std::endl;
}

void ScavTrap::beRepaired(unsigned int amount)
{
    if(Energy_points <= 0 || Hit_points <= 0)
    {
        std::cout << "ScavTrap " << name << " can't repaired" << std::endl;
        return ;
    }
    Energy_points--;
    Hit_points += amount;
    std::cout << "ScavTrap " << name << " repaired ScavTrap hit points " << Hit_points 
    << " ScavTrap energy points " << Energy_points << std::endl;
}
void ScavTrap::guardGate()
{
    std::cout << "ScavTrap " << name << " is now in Gate keeper mode" << std::endl;
}
