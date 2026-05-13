#ifndef WHATEVER_HPP
#define WHATEVER_HPP

#include <iostream>

template<class t1>
void swap(t1 &arg_1, t1 &arg_2)
{
    t1 swap;
    swap = arg_1;
    arg_1 = arg_2;
    arg_2 = swap;
}

template <class t2>
t2 min(t2 arg_1, t2 arg_2)
{
    if(arg_1 < arg_2)
        return (arg_1);
    return (arg_2);
}

template <class t3>
t3 max(t3 arg_1, t3 arg_2)
{
    if(arg_1 > arg_2)
        return (arg_1);
    return (arg_2);
}

#endif