#include <iostream>

int main()
{
    std::string str = "HI THIS IS BRAIN";
    std::string* ptr = &str;
    std::string& ref = *ptr;

    std::cout << "address of the string variable : " << &str << std::endl;
    std::cout << "address held by stringPTR : " << ptr << std::endl;
    std::cout << "address held by stringREF : " << &ref << std::endl;

    std::cout << "The value of the string variable : " << str << std::endl;
    std::cout << "The value pointed to by stringPTR : " << *ptr << std::endl;
    std::cout << "The value pointed to by stringREF : " << ref << std::endl;
}