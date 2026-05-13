#include "Serializer.hpp"

int main()
{
    Data opj;
    uintptr_t num_ptr;

    std::cout << &opj << std::endl;
    num_ptr = Serializer::serialize(&opj);
    std::cout << num_ptr << std::endl;
    Data *pptr = Serializer::deserialize(num_ptr);
    std::cout << pptr << std::endl;
    return (0);
}