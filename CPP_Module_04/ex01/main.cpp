#include "Animal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"

int main()
{
    const Animal* j = new Dog();
    const Animal* i = new Cat();
    delete j;
    delete i;

    // Dog i;
    // i.getBrain()->setIdea(0, "old");
    // Dog j(i);
    // j.getBrain()->setIdea(0, "new");
    // std::cout << i.getBrain()->getIdea(0) << std::endl;
    // std::cout << j.getBrain()->getIdea(0) << std::endl;

    // Cat i;
    // i.getBrain()->setIdea(0, "old");
    // Cat j;
    // j = i;
    // j.getBrain()->setIdea(0, "new");
    // std::cout << i.getBrain()->getIdea(0) << std::endl;
    // std::cout << j.getBrain()->getIdea(0) << std::endl;

    return 0;
}