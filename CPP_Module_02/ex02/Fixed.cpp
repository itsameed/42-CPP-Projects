#include "Fixed.hpp"

int const Fixed::fractional = 8;

Fixed::Fixed()
{
    value = 0;
}
Fixed::~Fixed(){}

Fixed::Fixed(const int _integer)
{
    value = _integer << fractional;
}

Fixed::Fixed(const float _float)
{
    value = roundf(_float * (1 << fractional));
}

Fixed::Fixed(const Fixed &old)
{
    value = old.value;
}

Fixed &Fixed::operator=(const Fixed &old)
{
    if(this != &old)
        value = old.getRawBits();
    return (*this);
}

Fixed &Fixed::operator+(const Fixed &old)
{
    this->value += old.value;
    return (*this);
}

Fixed &Fixed::operator-(const Fixed &old)
{
    this->value -= old.value;
    return (*this);
}

Fixed &Fixed::operator*(const Fixed &old)
{
    this->value = ((this->value * old.value) >> fractional);
    return (*this);
}

Fixed &Fixed::operator/(const Fixed &old)
{
    this->value = ((this->value << fractional) / old.value);
    return (*this);
}

Fixed &Fixed::operator++()
{
    this->value++;
    return (*this);
}

Fixed Fixed::operator++(int)
{
    Fixed tmp(*this);
    this->value++;
    return (tmp);
}

Fixed Fixed::operator--(int)
{
    Fixed tmp(*this);
    this->value--;
    return (tmp);
}

Fixed &Fixed::operator--()
{
    this->value--;
    return (*this);
}

bool Fixed::operator>(const Fixed &old)
{
    return (this->value > old.value);
}

bool Fixed::operator>=(const Fixed &old)
{
    return (this->value >= old.value);
}

bool Fixed::operator<(const Fixed &old)
{
    return (this->value < old.value);
}

bool Fixed::operator<=(const Fixed &old)
{
    return (this->value <= old.value);
}

bool Fixed::operator==(const Fixed &old)
{
    return (this->value == old.value);
}

bool Fixed::operator!=(const Fixed &old)
{
    return (this->value != old.value);
}


int Fixed::getRawBits(void) const
{
    return (value);
}

void Fixed::setRawBits(int const raw)
{
    value = raw;
}

float Fixed::toFloat( void ) const
{
    return ((float)value / (1 << fractional));
}

int Fixed::toInt( void ) const
{
    return (value >> fractional);
}

Fixed &Fixed::max(Fixed &obj1, Fixed &obj2)
{
    if (obj1 > obj2)
        return (obj1);
    else
        return (obj2);
}

const Fixed &Fixed::max(const Fixed &obj1, const Fixed &obj2)
{
    if (obj1.value > obj2.value)
        return (obj1);
    else
        return (obj2);
}

const Fixed &Fixed::min(const Fixed &obj1, const Fixed &obj2)
{
    if (obj1.value < obj2.value)
        return (obj1);
    else
        return (obj2);
}

Fixed &Fixed::min(Fixed &obj1, Fixed &obj2)
{
    if (obj1 < obj2)
        return (obj1);
    else
        return (obj2);
}

std::ostream &operator<<(std::ostream &out, const Fixed &obj)
{
    out << obj.toFloat();
    return (out);
}
