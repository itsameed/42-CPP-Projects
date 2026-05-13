#include "PmergeMe.hpp"

PmergeMe::PmergeMe(){}

PmergeMe::PmergeMe(const PmergeMe &old)
{
    this->vec_ = old.vec_;
    this->deq_ = old.deq_;
}

PmergeMe &PmergeMe::operator=(const PmergeMe &old)
{
    if(this != &old)
    {
        this->vec_ = old.vec_;
        this->deq_ = old.deq_;
    }
    return (*this);
}

PmergeMe::~PmergeMe(){}

bool PmergeMe::isInt(std::string &arg)
{
    size_t i = 0;

    if (i == arg.size() || arg[i] == '-')
        return (false);
    else if (arg[i] == '+')
        i++;
    while (i < arg.size())
    {
        if(!isdigit(arg[i]))
            return (false);
        i++;
    }
    if (arg.size() == 1 && arg[0] == '+')
        return (false);
    return (true);
}

void PmergeMe::parsBefore(int ac, char **av)
{
    if (ac < 2)
        throw std::logic_error("Need numbers :)");
    int i = 1;
    while(av[i])
    {
        std::string arg = av[i];
        int num_;
        if (!isInt(arg))
            throw std::logic_error("Error :(");
        num_ = std::atoi(arg.c_str());
        vec_.push_back(num_);
        deq_.push_back(num_);
        i++;
    }
}

void PmergeMe::sortVector(std::vector<int> &de_vec, std::vector< std::pair<int, int> > pairs_, int last)
{
    std::vector<int> more;
    std::vector<int> more_s;
    for(size_t i = 0; i < pairs_.size(); i++)
    {
        more.push_back(pairs_[i].second);
        more_s.push_back(pairs_[i].first);

    }
    if(!isSortd(more))
        std::sort(more.begin(), more.end());
    for(std::vector<int>::iterator iter = more_s.begin(); iter != more_s.end(); iter++)
    {
        std::vector<int>::iterator iter_ = std::lower_bound(more.begin(), more.end(), *iter);
        more.insert(iter_, *iter);
    }
    if (last != -1)
    {
        std::vector<int>::iterator iter_ = std::lower_bound(more.begin(), more.end(), last);
        more.insert(iter_, last);
    }
    de_vec = more;
}

void PmergeMe::sortDeque(std::deque<int> &de_vec, std::deque< std::pair<int, int> > pairs_, int last)
{
    std::deque<int> more;
    std::deque<int> more_s;
    for(size_t i = 0; i < pairs_.size(); i++)
    {
        more.push_back(pairs_[i].second);
        more_s.push_back(pairs_[i].first);

    }
    if(!isSortd(more))
        std::sort(more.begin(), more.end());
    for(std::deque<int>::iterator iter = more_s.begin(); iter != more_s.end(); iter++)
    {
        std::deque<int>::iterator iter_ = std::lower_bound(more.begin(), more.end(), *iter);
        more.insert(iter_, *iter);
    }
    if (last != -1)
    {
        std::deque<int>::iterator iter_ = std::lower_bound(more.begin(), more.end(), last);
        more.insert(iter_, last);
    }
    de_vec = more;
}