#include "Array.hpp"

int main()
{
    try
    {
        std::cout << "empty array" << std::endl;
        Array<char> arr_empty;
        std::cout << "size: " << arr_empty.size() << std::endl;
        std::cout << "-------------------------------" << std::endl;
        std::cout << "array with size" << std::endl;
        Array<int> arr_1(10);
        std::cout << "size of array 1: " << arr_1.size() << std::endl;
        std::cout << "-------------------------------" << std::endl;
        std::cout << "Construction by copy and assignment operator" << std::endl;
        Array<int> arr_2(1);
        std::cout << "size of array 2: " << arr_2.size() << std::endl;
        arr_2 = arr_1;
        std::cout << "size of array 2: " << arr_2.size() << std::endl;
        Array<int> arr_3(arr_2);
        std::cout << "size of array 3: " << arr_3.size() << std::endl;
        std::cout << "-------------------------------" << std::endl;
        std::cout << "index out of range" << std::endl;
        Array<float> arr_out(3);
        std::cout << "size of array out: " << arr_out.size() << std::endl;
        std::cout << arr_out[4] << std::endl;
        std::cout << "-------------------------------" << std::endl;
    }
    catch(std::exception &e)
    {
        std::cerr << e.what() << std::endl;
    }
    return (0);
}