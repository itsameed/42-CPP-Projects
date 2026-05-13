#ifndef DATA_HPP
#define DATA_HPP

class Data
{
private:

public:
    Data();
    Data(const Data &old);
    Data &operator=(const Data &old);
    ~Data();
};

#endif