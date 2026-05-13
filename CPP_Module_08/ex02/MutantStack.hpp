#ifndef MUTANTSTACK_HPP
#define MUTANTSTACK_HPP

#include <iostream>
#include <stack>
#include <algorithm>
#include <exception>

template <class T>
class MutantStack : public std::stack<T>
{
private:

public:
    MutantStack(): std::stack<T>(){}
    MutantStack(const MutantStack &old): std::stack<T>(old){}
    MutantStack &operator=(const MutantStack &old)
    {
        std::stack<T>::operator=(old);
        return (*this);
    }
    ~MutantStack(){};

    typedef typename std::stack<T>::container_type::iterator iterator;
    
    iterator begin()
    {
        return (this->c.begin());
    }

    iterator end()
    {
        return (this->c.end());        
    }
};

#endif