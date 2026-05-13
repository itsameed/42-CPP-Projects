#include "phonebook.hpp"

int main()
{
    phonebook contacts;
    std::string command;
    while(true)
    {
        std::cout << "Enter One Of Three Commands (ADD , SEARCH , EXIT)" << std:: endl ;
        std::getline(std::cin, command);
        if (!std::cin)
            return (1);
        if(command == "ADD")
            contacts.addcontact();
        else if(command == "SEARCH")
            contacts.searchcontact();
        else if(command == "EXIT")
            break;
    }
    return (0);
}