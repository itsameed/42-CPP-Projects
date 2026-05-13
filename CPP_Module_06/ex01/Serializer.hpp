#ifndef Serializer_HPP
#define Serializer_HPP

#include <iostream>
#include <stdint.h>
#include "Data.hpp"

class Serializer
{
private:
    Serializer();
    Serializer(const Serializer &old);
    Serializer &operator=(const Serializer &old);
    ~Serializer();
public:

    static uintptr_t serialize(Data* ptr);
    static Data* deserialize(uintptr_t raw);

};

#endif