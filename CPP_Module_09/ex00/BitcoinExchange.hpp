#ifndef BITCOINEXCHANGE_HPP
#define BITCOINEXCHANGE_HPP

#include <iostream>
#include <fstream>
#include <string>
#include <map>
#include <algorithm>
#include <stdio.h>


class BitcoinExchange
{
private:
    std::map<std::string, float> data_csv;
public:
    BitcoinExchange();
    BitcoinExchange(const BitcoinExchange &old);
    BitcoinExchange &operator=(const BitcoinExchange &old);
    ~BitcoinExchange();

    int loadData();
    int loadInput(const std::string &file_name);
    bool parsDate(const std::string &date);
    void btcExchange(std::string &date, float num_);
    float tryNumber(std::string &line_, int pos);
    bool isFloat(const std::string &arg);
    
};


#endif