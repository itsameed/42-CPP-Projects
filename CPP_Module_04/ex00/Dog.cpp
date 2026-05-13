#include "Dog.hpp"

Dog::Dog() : Animal()
{
    std::cout << "Dog default constructors called" << std::endl;
    type = "Dog";
}

Dog::Dog(const Dog &obj) : Animal(obj)
{
    std::cout << "Dog copy constructors called" << std::endl;
}

Dog &Dog::operator=(const Dog &obj)
{
    std::cout << "Copy assignment operator called" << std::endl;
    if(this != &obj)
    {
        this->type = obj.type;
    }
    return (*this);
}

Dog::~Dog()
{
    std::cout << "Dog destructors called" << std::endl;
}

void Dog::makeSound() const
{
    std::cout << "Dog Sound" << std::endl;
}