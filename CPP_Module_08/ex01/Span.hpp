#ifndef SPAN_HPP
#define SPAN_HPP

#include <iostream>
#include <vector>
#include <algorithm>
#include <exception>

class Span
{
private:
    unsigned int N;
    unsigned int vec_size;
    std::vector<int> vec;

public:
    Span(const Span &old);
    Span &operator=(const Span &old);
    Span(unsigned int N);
    ~Span();

    void addNumber(int new_num);
    int shortestSpan();
    int longestSpan();
    void addMultiple(std::vector<int>::iterator it, std::vector<int>::iterator end_);
};

#endif