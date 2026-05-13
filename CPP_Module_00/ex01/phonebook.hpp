#ifndef PHONEBOOK_HPP
#define PHONEBOOK_HPP

#include "contact.hpp"

class phonebook
{
private:
    contact con[8];
    int i;
public:
    phonebook()
    {
        i = 0;
    }
    void addcontact();
    void searchcontact();
};

#endif