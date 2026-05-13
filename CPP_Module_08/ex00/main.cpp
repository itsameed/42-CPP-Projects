#include "easyfind.hpp"

int main()
{
    try
    {
        std::vector<int> ve;
        std::deque<int> de;
    
        for (int i = 0; i < 10; i++)
        {
            de.push_front(i);
            ve.push_back(i);
        }

        std::cout << "easyfind in vector" << std::endl;
        for (int i = 0; i < 10; i++)
            std::cout << ve[i] << " ";
        std::cout << std::endl;
        easyfind(ve, 5);
        std::cout << "easyfind in deque" << std::endl;
        for (int i = 0; i < 10; i++)
            std::cout << de[i] << " ";
        std::cout << std::endl;
        easyfind(de, 9);
        easyfind(ve, 444);
    }
    catch(std::exception &e)
    {
        std::cerr << e.what() << std::endl;
    }
    return (0);
}