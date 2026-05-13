#include "contact.hpp"

int isphone(std::string arg)
{
    for(size_t l = 0; l < arg.size(); l++)
    {
        if(!isdigit(arg[l]))
            return (1);
    }
    return (0);
}
std::string getin(std::string msg)
{
    std::string input;
    while(true)
    {
        std::cout << msg;
        std::getline(std::cin,input);
        if (!std::cin)
            std::exit(1);
        if(input.empty())
        {
            std::cout << "is empty" << std::endl;
            continue;
        }
        if(msg == "Phone Number:" && isphone(input))
        {
            std::cout << "Enter number" << std::endl;
            continue;
        }
        else
            break;
    }
    return (input);
}


void contact::setcontact()
{
    first_name = getin("First Name :");
    last_name = getin("Last Name:");
    nick_name = getin("Nick Name :");
    phone_number = getin("Phone Number:");
    darkest_secret = getin("Darkest Secret :");
}

std::string subarg(std::string str)
{
    if(str.size() > 10)
        return (str.substr(0, 9) + ".");
    return(str);
}
void contact::displaycontact(int num)
{
    std::cout << std::setw(10) << num << " | "
            << std::setw(10) << subarg(first_name) << " | "
            << std::setw(10) << subarg(last_name) << " | "
            << std::setw(10) << subarg(nick_name) << " | " << std::endl;
}

void contact::displayall()
{
    std::cout << "First Name :" << first_name << std::endl;
    std::cout << "Last Name:" << last_name << std::endl;
    std::cout << "Nick Name :" << nick_name << std::endl;
    std::cout << "Phone Number:" << phone_number << std::endl;
    std::cout << "Darkest Secret :" << darkest_secret << std::endl;
}