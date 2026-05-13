#include "RPN.hpp"

RPN::RPN(){}

RPN::RPN(const RPN &old)
{
    this->mystack = old.mystack;
}

RPN &RPN::operator=(const RPN &old)
{
    if(this != &old)
        this->mystack = old.mystack;
    return (*this);
}

RPN::~RPN(){}

bool RPN::isInt(std::string &arg)
{
    size_t i = 0;

    if (i == arg.size())
        return (false);
    while (i < arg.size())
    {
        if(!isdigit(arg[i]))
            return (false);
        i++;
    }
    if(i != 1)
        return (false);
    return (true);
}

bool RPN::isOperator(std::string &arg)
{
    std::string arr_operator[] = {"+", "-", "*", "/"};
    
    for(int i = 0; i < 4; i++)
    {
        if(arg == arr_operator[i])
            return (true);
    }
    return (false);
}

int RPN::exOperator(int num_2, int num_1, std::string &ope)
{
    if(ope == "+")
        return (num_1 + num_2);
    else if(ope == "-")
        return (num_1 - num_2);
    else if(ope == "*")
        return (num_1 * num_2);
    else
        return (num_1 / num_2);
}

int RPN::runProgram(std::string &exp)
{
    std::istringstream iexp(exp);
    std::string one;
    while(iexp >> one)
    {
        if(isInt(one))
        {
            int num_ = std::atoi(one.c_str());
            mystack.push(num_);
        }
        else if(isOperator(one))
        {
            if(mystack.size() < 2)
            {
                std::cerr << "Error" << std::endl;
                return (1);
            }
            int num_1 = mystack.top();
            mystack.pop();
            int num_2 = mystack.top();
            mystack.pop();
            int re = exOperator(num_1, num_2, one);
            mystack.push(re);
        }
        else
        {
            std::cerr << "Error" << std::endl;
            return (1);
        }
    }
    if(mystack.size() != 1)
    {
        std::cerr << "Error" << std::endl;
        return (1);
    }
    std::cout << mystack.top() << std::endl;
    return (0);
}