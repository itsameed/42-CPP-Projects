#ifndef SCALARCONVERTER_HPP
#define SCALARCONVERTER_HPP

#include <iostream>
#include <cstdlib>
#include <cmath>
#include <cctype>

class ScalarConverter
{
private:

    ScalarConverter();

public:
    ScalarConverter(const ScalarConverter &old);
    ScalarConverter &operator=(const ScalarConverter &old);
    ~ScalarConverter();

    static void convert(std::string &arg);
};


#endif