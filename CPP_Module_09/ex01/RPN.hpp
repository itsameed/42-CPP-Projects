#ifndef RPN_HPP
#define RPN_HPP

#include <iostream>
#include <stack>
#include <algorithm>
#include <string>
#include <sstream>

class RPN
{
private:
    std::stack<int> mystack;
public:
    RPN();
    RPN(const RPN &old);
    RPN &operator=(const RPN &old);
    ~RPN();

    bool isInt(std::string &arg);
    bool isOperator(std::string &arg);
    int exOperator(int num_2, int num_1, std::string &ope);
    int runProgram(std::string &exp);
};

#endif