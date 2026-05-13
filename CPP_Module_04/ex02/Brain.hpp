#ifndef Brain_HPP
#define Brain_HPP

#include "Animal.hpp"

class Brain
{
protected:
    std::string ideas[100];
public:
    Brain();
    Brain(const Brain &obj);
    Brain &operator=(const Brain &obj);
    ~Brain();

    void setIdea(int i, std::string idea);
    std::string getIdea(int i);
};

#endif