#ifndef WrongAnimal_HPP
#define WrongAnimal_HPP

#include <iostream>
#include <memory>


class WrongAnimal
{
protected:
    std::string type;
public:
    WrongAnimal();
    WrongAnimal(const WrongAnimal &obj);
    WrongAnimal &operator=(const WrongAnimal &obj);
    ~WrongAnimal();

    std::string getType() const;
    void makeSound() const;
};

#endif