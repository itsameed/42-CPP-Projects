#include "iter.hpp"

void cout_char(char &var)
{
    std::cout << var << std::endl;
}

void cout_int(const int &var)
{
    std::cout << var << std::endl;
}

void toupper_(char &arr)
{
    arr = std::toupper(arr);
}

int main()
{
    char arr_char[] = {'a', 'b', 'c', 'd', 'e'};
    // const int arr_int[] = {1, 2, 3, 4, 5};
    size_t len_arr = 5;
    // iter(arr_int, len_arr, cout_int);
    iter(arr_char, len_arr, toupper_);
    iter(arr_char, len_arr, cout_char);
    return (0);
}