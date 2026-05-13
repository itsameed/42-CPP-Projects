#include "Dog.hpp"

Dog::Dog() : Animal()
{
    std::cout << "Dog default constructors called" << std::endl;
    type = "Dog";
    this->brain = new Brain();
}

Dog::Dog(const Dog &obj) : Animal(obj)
{
    std::cout << "Dog copy constructors called" << std::endl;
    this->brain = new Brain(*obj.brain);
}

Dog &Dog::operator=(const Dog &obj)
{
    std::cout << "Copy assignment operator called" << std::endl;
    if(this != &obj)
    {
        this->type = obj.type;
        delete this->brain;
        this->brain = new Brain(*obj.brain);
    }
    return (*this);
}

Dog::~Dog()
{
    std::cout << "Dog destructors called" << std::endl;
    delete brain;
}

void Dog::makeSound() const
{
    std::cout << "Dog Sound" << std::endl;
}

Brain *Dog::getBrain()
{
    return (this->brain);
}