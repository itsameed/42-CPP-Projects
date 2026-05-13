#include "Animal.hpp"

Animal::Animal()
{
    std::cout << "Animal default constructors called" << std::endl;
    type = "Animal";
}

Animal::Animal(const Animal &obj)
{
    std::cout << "Animal copy constructors called" << std::endl;
    this->type = obj.type;
}

Animal &Animal::operator=(const Animal &obj)
{
    std::cout << "Copy assignment operator called" << std::endl;
    if(this != &obj)
    {
        this->type = obj.type;
    }
    return (*this);
}

Animal::~Animal()
{
    std::cout << "Animal destructors called" << std::endl;
}

std::string Animal::getType() const
{
    return (type);
}

void Animal::makeSound() const
{
    std::cout << "No Sound" << std::endl;
}