#include "ClapTrap.hpp"

ClapTrap::ClapTrap(std::string name) : name(name)
{
    std::cout << "Default constructor ClapTrap called" << std::endl;
    Hit_points = 10;
    Energy_points = 10;
    Attack_damage = 0;
}

ClapTrap::~ClapTrap()
{
    std::cout << "Destructor ClapTrap called" << std::endl;
}

ClapTrap::ClapTrap(ClapTrap const &obj)
{
    std::cout << "Copy constructor ClapTrap called" << std::endl;
    this->name = obj.name;
    this->Hit_points = obj.Hit_points;
    this->Energy_points = obj.Energy_points;
    this->Attack_damage = obj.Attack_damage;
}

ClapTrap &ClapTrap::operator=(ClapTrap const &obj)
{
    std::cout << "Copy assignment operator ClapTrap called" << std::endl;
    if (this != &obj)
    {
        this->name = obj.name;
        this->Hit_points = obj.Hit_points;
        this->Energy_points = obj.Energy_points;
        this->Attack_damage = obj.Attack_damage;
    }
    return (*this);
}

void ClapTrap::attack(const std::string& target)
{
    if (Energy_points <= 0 || Hit_points <= 0)
    {
        std::cout << "Claptrap " << name << " can't attack " << target << std::endl;
        return ;
    }
    Energy_points--;
    std::cout << "Claptrap " << name << " attacks " << target << ", causing " << Attack_damage << " points of damage!" << std::endl;
    return ;
}

void ClapTrap::takeDamage(unsigned int amount)
{
    Hit_points -= amount;
    if (Hit_points < 0)
        Hit_points = 0;
    std::cout << "Claptrap " << name << " takes " << amount << " damage Claptrap hit points " << Hit_points << std::endl;
}

void ClapTrap::beRepaired(unsigned int amount)
{
    if(Energy_points <= 0 || Hit_points <= 0)
    {
        std::cout << "Claptrap " << name << " can't repaired" << std::endl;
        return ;
    }
    Energy_points--;
    Hit_points += amount;
    std::cout << "Claptrap " << name << " repaired Claptrap hit points " << Hit_points << std::endl;
}