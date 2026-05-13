#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>
#include <cmath>

class Fixed
{
private:
    int value;
    static const int fractional;
public:
    Fixed();
    Fixed(const int _integer);
    Fixed(const float _float);
    Fixed(const Fixed &old);
    Fixed &operator++();
    Fixed operator++(int);
    Fixed operator--(int);
    Fixed &operator--();
    Fixed &operator=(const Fixed &old);
    Fixed &operator+(const Fixed &old);
    Fixed &operator-(const Fixed &old);
    Fixed &operator*(const Fixed &old);
    Fixed &operator/(const Fixed &old);
    bool operator>(const Fixed &old);
    bool operator>=(const Fixed &old);
    bool operator==(const Fixed &old);
    bool operator<(const Fixed &old);
    bool operator<=(const Fixed &old);
    bool operator!=(const Fixed &old);
    ~Fixed();

    int getRawBits(void) const;
    void setRawBits(int const raw);

    static Fixed &max(Fixed &obj1, Fixed &obj2);
    static const Fixed &max(const Fixed &obj1, const Fixed &obj2);
    static Fixed &min(Fixed &obj1, Fixed &obj2);
    static const Fixed &min(const Fixed &obj1, const Fixed &obj);

    float toFloat( void ) const;
    int toInt( void ) const;
};

std::ostream &operator<<(std::ostream &out, const Fixed &obj);

#endif
