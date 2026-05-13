#include "Cat.hpp"

Cat::Cat() : Animal()
{
    std::cout << "Cat default constructors called" << std::endl;
    type = "Cat";
    this->brain = new Brain();
}

Cat::Cat(const Cat &obj) : Animal(obj)
{
    std::cout << "Cat copy constructors called" << std::endl;
    this->brain = new Brain(*obj.brain);
}

Cat &Cat::operator=(const Cat &obj)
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
Cat::~Cat()
{
    std::cout << "Cat destructors called" << std::endl;
    delete brain;
}

void Cat::makeSound() const
{
    std::cout << "Cat Sound" << std::endl;
}

Brain *Cat::getBrain()
{
    return (this->brain);
}