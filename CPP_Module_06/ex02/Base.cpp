#include "Base.hpp"

Base::~Base(){}

Base * generate(void)
{
    std::srand(std::time(NULL));
    int num = std::rand() % 3;

    if (num == 0)
        return (new A());
    else if (num == 1)
        return (new B());
    else
        return (new C());
}

void identify(Base* p)
{
    if (dynamic_cast<A*>(p))
        std::cout << "the object pointed to by p: A" << std::endl;
    else if (dynamic_cast<B*>(p))
        std::cout << "the object pointed to by p: B" << std::endl;
    else
        std::cout << "the object pointed to by p: C" << std::endl;
}

void identify(Base& p)
{
    try
    {
        A &a = dynamic_cast<A&>(p);
        (void)a;
        std::cout << "the object referenced to by p: A" << std::endl;
        return ;
    }
    catch(...){}
    try
    {
        B &b = dynamic_cast<B&>(p);
        (void)b;
        std::cout << "the object referenced to by p: B" << std::endl;
        return ;
    }
    catch(...){}
    std::cout << "the object referenced to by p: C" << std::endl;
}