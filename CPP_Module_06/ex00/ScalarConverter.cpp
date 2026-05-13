#include "ScalarConverter.hpp"

ScalarConverter::ScalarConverter(){}
ScalarConverter::ScalarConverter(const ScalarConverter &old)
{
    (void)old;
}
ScalarConverter &ScalarConverter::operator=(const ScalarConverter &old)
{
    (void)old;
    return (*this);
}
ScalarConverter::~ScalarConverter(){}

static bool isInt(std::string &arg)
{
    size_t i = 0;

    if (arg[0] == '-' || arg[0] == '+')
        i++;
    if (i == arg.size())
        return (false);
    while (i < arg.size())
    {
        if(!isdigit(arg[i]))
            return (false);
        i++;
    }
    return (true);
}

static bool isFloat(std::string &arg)
{
    size_t i = 0;
    int n = 0;
    if (arg[0] == '-' || arg[0] == '+')
        i++;
    if (i == arg.size() || arg[arg.size() - 1] != 'f')
        return (false);
    while (i < (arg.size() - 1))
    {
        if (arg[i] == '.' && !n)
            n = 1;                
        else if(!isdigit(arg[i]))
            return (false);
        i++;
    }
    return (true);
}

static bool isDouble(std::string &arg)
{
    size_t i = 0;
    int n = 0;
    if (arg[0] == '-' || arg[0] == '+')
        i++;
    if (i == arg.size())
        return (false);
    while (i < arg.size())
    {
        if (arg[i] == '.' && !n)
            n = 1;                
        else if(!isdigit(arg[i]))
            return (false);
        i++;
    }
    return (true);
}
    
void ScalarConverter::convert(std::string &arg)
{
    std::string pseudo_literals[6] = {"-inff", "+inff", "nanf", "-inf", "+inf", "nan"};
    
    for (int i = 0; i < 6; i++)
    {
        if (pseudo_literals[i] == arg && i < 3)
        {
            std::cout << "char: " << "impossible" << std::endl;
            std::cout << "int: " << "impossible" << std::endl;
            std::cout << "float: " << arg << std::endl;
            std::cout << "double: " << arg.substr(0, (arg.size() - 1)) << std::endl;
            return ;
        }
        if (pseudo_literals[i] == arg && i > 2)
        {
            std::cout << "char: " << "impossible" << std::endl;
            std::cout << "int: " << "impossible" << std::endl;
            std::cout << "float: " << arg << "f" << std::endl;
            std::cout << "double: " << arg << std::endl;
            return ;
        }
    }

    if (arg.size() == 1 && !isdigit(arg[0]))
    {
        std::cout << "char: " << arg[0] << std::endl;
        std::cout << "int: " << static_cast<int>(arg[0]) << std::endl;
        std::cout << "float: " << static_cast<float>(arg[0]) << ".0f" << std::endl;
        std::cout << "double: " << static_cast<double>(arg[0]) << ".0" << std::endl;
    }
    else if (isInt(arg))
    {
        int num = std::atoi(arg.c_str());
            
        if (num < 0 || num > 127)
            std::cout << "char: impossible" << std::endl;
        else if (!isprint(num))
            std::cout << "char: Non displayable" << std::endl;
        else
            std::cout << "char: " << static_cast<char>(num) << std::endl;
            
        std::cout << "int: " << num << std::endl;
        std::cout << "float: " << static_cast<float>(num) << ".0f" << std::endl;
        std::cout << "double: " << static_cast<double>(num) << ".0" << std::endl;
    }
    else if (isFloat(arg))
    {
        float num = std::atof(arg.c_str());

        if (num < 0 || num > 127)
            std::cout << "char: impossible" << std::endl;
        else if (!isprint(static_cast<int>(num)))
            std::cout << "char: Non displayable" << std::endl;
        else
            std::cout << "char: " << static_cast<char>(num) << std::endl;
        std::cout << "int: " << static_cast<int>(num) << std::endl;
        std::cout << "float: " << (num) << "f" << std::endl;
        std::cout << "double: " << static_cast<double>(num) << std::endl;
    }
    else if (isDouble(arg))
    {
        double num = std::atof(arg.c_str());

        if (num < 0 || num > 127)
            std::cout << "char: impossible" << std::endl;
        else if (!isprint(static_cast<int>(num)))
            std::cout << "char: Non displayable" << std::endl;
        else
            std::cout << "char: " << static_cast<char>(num) << std::endl;
        std::cout << "int: " << static_cast<int>(num) << std::endl;
        std::cout << "float: " << static_cast<float>(num) << "f" << std::endl;
        std::cout << "double: " << (num) << std::endl;
    }
    else
    {
        std::cout << "char: impossible" << std::endl;
        std::cout << "int: impossible" << std::endl;
        std::cout << "float: impossible" <<  std::endl;
        std::cout << "double: impossible" <<  std::endl;
    }
}

