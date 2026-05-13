#include "Span.hpp"

Span::Span(unsigned int N) : N(N) , vec_size(0)
{
    vec.reserve(N);
}

Span::~Span(){};

Span::Span(const Span &old)
{
    this->N = old.N;
    this->vec = old.vec;
}

Span &Span::operator=(const Span &old)
{
    if (this != &old)
    {
        this->N = old.N;
        this->vec = old.vec;
    }
    return (*this);
}

void Span::addNumber(int new_num)
{
    std::vector<int>::iterator it_vec;
    it_vec = vec.begin();
    if(vec_size == N)
        throw std::logic_error("Your Span Is Full");
    vec.insert(it_vec + vec_size, new_num);
    vec_size++;
}

int Span::shortestSpan()
{
    int short_ = 0;
    int test;
    if(vec_size < 2)
        throw std::logic_error("Too Few args");
    std::vector<int> temp(vec);
    std::sort(temp.begin(), temp.end());
    short_ = temp[1] - temp[0];
    for (unsigned int i = 1; i < vec_size - 1; i++)
    {
        test = temp[i + 1] - temp[i];
        if(test < short_)
            short_ = test;
    }
    return (short_);
}

int Span::longestSpan()
{
    if(vec_size < 2)
        throw std::logic_error("Too Few args");
    std::vector<int> temp(vec);
    std::sort(temp.begin(), temp.end());
    return (*(temp.end() - 1) - *temp.begin());
}

void Span::addMultiple(std::vector<int>::iterator begin_, std::vector<int>::iterator end_)
{
    while(begin_ != end_)
        addNumber(*(begin_++));
}