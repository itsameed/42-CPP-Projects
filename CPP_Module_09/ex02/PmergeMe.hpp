#ifndef PMERGEME_HPP
#define PMERGEME_HPP

#include <iostream>
#include <cstdlib>
#include <vector>
#include <deque>
#include <exception>
#include <utility>
#include <algorithm>
#include <ctime>

class PmergeMe
{
private:
public:
    std::deque<int> deq_;
    std::vector<int> vec_;
    PmergeMe();
    PmergeMe(const PmergeMe &old);
    PmergeMe &operator=(const PmergeMe &old);
    ~PmergeMe();

    bool isInt(std::string &arg);
    template <class T>
    bool isSortd(T &more)
    {
        for(typename T::iterator iter = more.begin(); iter + 1 != more.end(); iter++)
        {
            if (*iter > *(iter + 1))
                return (false);
        }
        return (true);
    }
    void parsBefore(int ac, char **av);
    void sortVector(std::vector<int> &de_vec, std::vector< std::pair<int, int> > pairs_, int last);
    void sortDeque(std::deque<int> &de_vec, std::deque< std::pair<int, int> > pairs_, int last);
    template <class T, class R>
    R bePairs(T &de_vec, int &last)
    {
        R pairs;
        size_t i = 0;
        while (i + 1 < de_vec.size())
        {
            int a = de_vec[i];
            int b = de_vec[i + 1];
            if (a > b)
            std::swap(a, b);
            pairs.push_back(std::make_pair(a, b));
            i += 2;
        }
        if (i + 1  == de_vec.size())
        last = de_vec[i];
        return(pairs);
    }
};

template <class T>
void printAll(T &all, std::string msg)
{
    std::cout << msg;
    if(all.size() > 5)
    {
        for(int i = 0 ; i < 5 ; i++)
        {
            std::cout << all[i] << " ";
        }
        std::cout << "[...]" << std::endl;
        return ;
    }
    for(typename T::iterator iter = all.begin(); iter != all.end(); iter++)
    {
        std::cout << *iter << " ";
    }
    std::cout << std::endl;
};
#endif