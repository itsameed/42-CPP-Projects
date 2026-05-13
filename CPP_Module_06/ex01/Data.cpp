#include "Data.hpp"

Data::Data(){}
Data::Data(const Data &old)
{
    (void)old;
}
Data &Data::operator=(const Data &old)
{
    (void)old;
    return (*this);
}
Data::~Data(){}