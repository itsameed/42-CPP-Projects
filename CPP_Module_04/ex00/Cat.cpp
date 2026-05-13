#include "Cat.hpp"

Cat::Cat() : Animal()
{
    std::cout << "Cat default constructors called" << std::endl;
    type = "Cat";
}

Cat::Cat(const Cat &obj) : Animal(obj)
{
    std::cout << "Cat copy constructors called" << std::endl;
}

Cat &Cat::operator=(const Cat &obj)
{
    std::cout << "Copy assignment operator called" << std::endl;
    if(this != &obj)
    {
        this->type = obj.type;
    }
    return (*this);
}

Cat::~Cat()
{
    std::cout << "Cat destructors called" << std::endl;
}

void Cat::makeSound() const
{
    std::cout << "Cat Sound" << std::endl;
}