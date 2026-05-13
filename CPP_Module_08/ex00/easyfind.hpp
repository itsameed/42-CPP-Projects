#ifndef EASYFIND_HPP
#define EASYFIND_HPP

#include <iostream>
#include <vector>
#include <deque>
#include <algorithm>
#include <exception>

template <class T>
void easyfind(T &vector_, int num)
{
    typename T::iterator is_find = std::find(vector_.begin(), vector_.end(), num);
    if (is_find != vector_.end())
        std::cout << "find: " << num << std::endl;
    else
        throw std::out_of_range("out of range");
}

#endif