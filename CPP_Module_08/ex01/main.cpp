#include "Span.hpp"

int main()
{
    try
    {
        Span sp = Span(5);

        sp.addNumber(6);
        sp.addNumber(3);
        sp.addNumber(17);
        sp.addNumber(9);
        sp.addNumber(11);
    
        std::cout << sp.shortestSpan() << std::endl;
        std::cout << sp.longestSpan() << std::endl;

        // Span test(5);
        // std::vector<int> test_vec;
        // for(int i = 0; i < 5; i++)
        //     test_vec.push_back(i);
        // test.addMultiple(test_vec.begin(), test_vec.end());

        // std::cout << test.shortestSpan() << std::endl;
        // std::cout << test.longestSpan() << std::endl;

        // Span test_1(5);
        // std::vector<int> test_vec_1;
        // for(int i = 0; i < 10; i++)
        //     test_vec_1.push_back(i);
        // test_1.addMultiple(test_vec_1.begin(), test_vec_1.end());

        // std::cout << test_1.shortestSpan() << std::endl;
        // std::cout << test_1.longestSpan() << std::endl;
    }
    catch(std::exception &e)
    {
        std::cerr << e.what() << std::endl;
    }
    return (0);
}