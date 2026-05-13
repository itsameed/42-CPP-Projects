#include "Fixed.hpp"

int const Fixed::fractional = 8;

Fixed::Fixed()
{
    std::cout << "Default constructor called" << std::endl;
    value = 0;
}

Fixed::Fixed(const int _integer)
{
    std::cout << "Int constructor called" << std::endl;
    value = _integer << fractional;
}

Fixed::Fixed(const float _float)
{
    std::cout << "Float constructor called" << std::endl;
    value = roundf(_float * (1 << fractional));
}

Fixed::Fixed(const Fixed &old)
{
    std::cout << "Copy constructor called" << std::endl;
    value = old.value;
}

Fixed &Fixed::operator=(const Fixed &old)
{
    std::cout << "Copy assignment operator called" << std::endl;
    if(this != &old)
        value = old.getRawBits();
    return (*this);
}

Fixed::~Fixed()
{
    std::cout << "Destructor called" << std::endl;
}

int Fixed::getRawBits(void) const
{
    std::cout << "getRawBits member function called" << std::endl;
    return (value);
}

void Fixed::setRawBits(int const raw)
{
    std::cout << "setRawBits member function called" << std::endl;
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

std::ostream &operator<<(std::ostream &out, const Fixed &obj)
{
    out << obj.toFloat();
    return (out);
}
