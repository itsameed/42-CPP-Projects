#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>

class Fixed
{
private:
    int value;
    static const int fractional;
public:
    Fixed();
    Fixed &operator=(const Fixed &old);
    Fixed(const Fixed &old);
    ~Fixed();

    int getRawBits(void) const;
    void setRawBits(int const raw);
};

#endif