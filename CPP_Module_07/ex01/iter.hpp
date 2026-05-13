#ifndef ITER_HPP
#define ITER_HPP

#include <iostream>
#include <cstdlib>
#include <cctype>

template<class t, class f>
void iter(t *array, size_t ite_ , f ft )
{
    for(size_t i = 0; i < ite_; i++)
        ft(array[i]);
}

#endif