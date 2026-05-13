#ifndef CONTACT_HPP
#define  CONTACT_HPP

#include <string>
#include <cstdlib>
#include <iomanip>
#include <iostream>

class contact
{
private:
    std::string first_name;
    std::string last_name;
    std::string nick_name;
    std::string phone_number;
    std::string darkest_secret;
public:
    void setcontact();
    void displaycontact(int num);
    void displayall();
};

#endif