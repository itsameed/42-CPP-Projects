#include "PmergeMe.hpp"

int main(int ac, char **av)
{
    try
    {
        PmergeMe all;
        all.parsBefore(ac, av);

        if (all.vec_.size() == 1)
            throw std::runtime_error("One element :)");
        if(all.isSortd(all.vec_))
            throw std::runtime_error("Already sorted :)");
        //==================vector==================//
        printAll(all.vec_, "Before: ");
        std::vector< std::pair<int, int> > pairs_v;
        int last_v = -1;
        pairs_v = all.bePairs<std::vector<int>, std::vector< std::pair<int, int> > >(all.vec_, last_v);
        clock_t s_vec = clock();
        all.sortVector(all.vec_, pairs_v, last_v);
        clock_t e_vec = clock();
        printAll(all.vec_, "After: ");
        //==================deque==================//
        // printAll(all.deq_, "Before: ");
        std::deque< std::pair<int, int> > pairs_d;
        int last_d = -1;
        pairs_d = all.bePairs<std::deque<int>, std::deque< std::pair<int, int> > >(all.deq_, last_d);
        clock_t s_de = clock();
        all.sortDeque(all.deq_, pairs_d, last_d);
        clock_t e_de = clock();
        // printAll(all.deq_, "After: ");

        double time_vec = double(e_vec - s_vec) * 1000000 /  CLOCKS_PER_SEC;
        double time_de = double(e_de - s_de) * 1000000 /  CLOCKS_PER_SEC;
        std::cout << "Time to process a range of "<< all.vec_.size() << " elements with std::vector : " << time_vec << " us"<< std::endl;
        std::cout << "Time to process a range of "<< all.deq_.size() << " elements with std::deque : " << time_de << " us" << std::endl;
    }
    catch(std::exception &e)
    {
        std::cerr << e.what() << std::endl;
    }

}