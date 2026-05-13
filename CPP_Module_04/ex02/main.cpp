#include "Animal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"

int main()
{
    const Animal* arr_animals[6];

    for(int i = 0; i < 5; i += 2)
    {
        arr_animals[i] = new Dog();
        arr_animals[i + 1] = new Cat();
    }
    for(int i = 0;i <= 5; i++)
    {
        delete arr_animals[i];
    }
    return 0;
}