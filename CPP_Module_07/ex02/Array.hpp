#ifndef ARRAY_HPP
#define ARRAY_HPP

#include <iostream>
#include <exception>

template <class T>
class Array
{
    private:

        T *array;
        unsigned int len;

    public:

        Array(): array(NULL), len(0){}

        Array(unsigned int n): len(n)
        {
            array = new T[n];
        }

        Array(Array const &old)
        {
            this->array = new T[old.len];
            this->len = old.len;
            for(unsigned int i = 0; i < old.len; i++)
                this->array[i] = old.array[i];
        }

        Array &operator=(Array const &old)
        {
            if(this != &old)
            {
                delete []array;
                this->array = new T[old.len];
                this->len = old.len;
                for(unsigned int i = 0; i < old.len; i++)
                    this->array[i] = old.array[i];
            }
            return (*this);
        }

        T &operator[](unsigned int i)
        {
            if (i >= this->size())
                throw (std::out_of_range("out of range"));
            return (array[i]);
        }

        const T &operator[](unsigned int i) const
        {
            if (i >= this->size())
                throw (std::out_of_range("out of range"));
            return (array[i]);
        }

        ~Array()
        {
            delete []array;
        }

        unsigned int  size() const
        {
            return (this->len);
        }
};

#endif