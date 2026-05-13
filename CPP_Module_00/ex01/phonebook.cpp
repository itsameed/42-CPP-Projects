#include "phonebook.hpp"

void phonebook::addcontact()
{
    contact new_con;
    new_con.setcontact();
    con[i % 8] = new_con;
    i++;
}

void phonebook::searchcontact()
{
    if(i == 0)
    {
        std::cout << "Phonebook is empty" << std::endl;
        return ;
    }
    
    std::cout << std::setw(10) << "index" << " | "
            << std::setw(10) << "First Name" << " | "
            << std::setw(10) << "Last Name" << " | "
            << std::setw(10) << "Nick Name" << " | " << std::endl;

    for(int l = 0; l < std::min(i, 8) ; l++)
    {
        con[l].displaycontact(l);
    }

    std::string x;
    std::cout << "Enter index: ";
    std::getline(std::cin, x);
    if (!std::cin)
        std::exit(1);
    if(x.size() != 1 || !isdigit(x[0]))
    {
        std::cout << "Invalid index" << std::endl;
        return ;
    }
    int index = x[0] - '0';
    if(index >= 0 && index <= i)
        con[index].displayall();
    else
        std::cout << "Invalid index" << std::endl;
    return ;
}