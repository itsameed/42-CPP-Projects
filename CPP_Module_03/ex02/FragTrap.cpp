#include "FragTrap.hpp"

FragTrap::FragTrap(std::string name) : ClapTrap(name)
{
    std::cout << "Default constructor FragTrap called" << std::endl;
    Hit_points = 100;
    Energy_points = 50;
    Attack_damage = 20;
}

FragTrap::~FragTrap()
{
    std::cout << "Destructor FragTrap called" << std::endl;
}

FragTrap::FragTrap(FragTrap const &obj) : ClapTrap(obj)
{
    std::cout << "Copy constructor FragTrap called" << std::endl;
    this->name = obj.name;
    this->Hit_points = obj.Hit_points;
    this->Energy_points = obj.Energy_points;
    this->Attack_damage = obj.Attack_damage;
}

FragTrap &FragTrap::operator=(FragTrap const &obj)
{
    std::cout << "Copy assignment operator FragTrap called" << std::endl;
    if (this != &obj)
    {
        this->name = obj.name;
        this->Hit_points = obj.Hit_points;
        this->Energy_points = obj.Energy_points;
        this->Attack_damage = obj.Attack_damage;
    }
    return (*this);
}

void FragTrap::attack(const std::string& target)
{
    if (Energy_points <= 0 || Hit_points <= 0)
    {
        std::cout << "FragTrap " << name << " can't attack " << target << std::endl;
        return ;
    }
    Energy_points--;
    std::cout << "FragTrap " << name << " attacks " << target << ", causing " << Attack_damage << " points" 
    << " FragTrap energy points " << Energy_points << std::endl;
    return ;
}

void FragTrap::takeDamage(unsigned int amount)
{
    Hit_points -= amount;
    if (Hit_points < 0)
        Hit_points = 0;
    std::cout << "FragTrap " << name << " takes " << amount << " damage FragTrap hit points " << Hit_points << std::endl;
}

void FragTrap::beRepaired(unsigned int amount)
{
    if(Energy_points <= 0 || Hit_points <= 0)
    {
        std::cout << "FragTrap " << name << " can't repaired" << std::endl;
        return ;
    }
    Energy_points--;
    Hit_points += amount;
    std::cout << "FragTrap " << name << " repaired FragTrap hit points " << Hit_points 
    << " FragTrap energy points " << Energy_points << std::endl;
}

void FragTrap::highFivesGuys(void)
{
    std::cout << "FragTrap " << name << " high-fives" << std::endl;
}
