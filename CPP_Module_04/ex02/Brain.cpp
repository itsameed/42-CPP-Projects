#include "Brain.hpp"

Brain::Brain()
{
    std::cout << "Brain default constructors called" << std::endl;
}

Brain::Brain(const Brain &obj)
{
    std::cout << "Brain copy constructors called" << std::endl;
    for(int i = 0; i < 100; i++)
    {
        this->ideas[i] = obj.ideas[i];
    }
}

Brain &Brain::operator=(const Brain &obj)
{
    std::cout << "Copy assignment operator called" << std::endl;
    if(this != &obj)
    {
        for(int i = 0; i < 100; i++)
        {
            this->ideas[i] = obj.ideas[i];
        }
    }
    return (*this);
}

Brain::~Brain()
{
    std::cout << "Brain destructors called" << std::endl;
}

void Brain::setIdea(int i, std::string idea)
{
    if (i >= 100 || i < 0)
        return ;
    this->ideas[i] = idea;
}

std::string Brain::getIdea(int i)
{
    if (i >= 100 || i < 0)
        return "";
    return(this->ideas[i]);
}