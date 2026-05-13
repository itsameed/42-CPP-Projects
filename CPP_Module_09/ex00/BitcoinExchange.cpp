#include "BitcoinExchange.hpp"

BitcoinExchange::BitcoinExchange(){}
BitcoinExchange::BitcoinExchange(const BitcoinExchange &old)
{
    this->data_csv = old.data_csv;
}
BitcoinExchange &BitcoinExchange::operator=(const BitcoinExchange &old)
{
    if(this != &old)
        this->data_csv = old.data_csv;
    return (*this);
}
BitcoinExchange::~BitcoinExchange(){}

int BitcoinExchange::loadData()
{
    std::ifstream data_file("data.csv");
    std::string line_;
    if(!data_file.is_open())
    {
        std::cerr << "Error: could not open file (use : data.csv)" << std::endl;
        return (1);
    }
    std::getline(data_file, line_);
    if (line_ != "date,exchange_rate")
    {
        std::cerr << "Error: date,exchange_rate" << std::endl;
        return (1);
    }
    while(std::getline(data_file, line_))
    {
        float num_;
        if (line_.empty())
        {
            std::cerr << "Error: empty line" << std::endl;
            return (0);
        }
        size_t pos = line_.find(",");
        if(pos == std::string::npos)
        {
            std::cerr << "Error: ',' not fond" << std::endl;
            return (0);
        }
        if(!parsDate(line_.substr(0, pos)))
        {
            std::cerr << "Error: bad input => "<< line_.substr(0, pos) << std::endl;
            return (0);
        }
        if (!isFloat(line_.substr(pos + 1)))
        {
            std::cerr << "Error: invalid number" << std::endl;
            return (0);
        }
        num_ = std::atof(line_.substr(pos + 1).c_str());
        if (num_ < 0)
        {
            std::cerr << "Error: not a positive number." << std::endl;
            return (0);
        }
        data_csv[line_.substr(0, pos)] = num_;
    }
    data_file.close();
    return (0);
}

int BitcoinExchange::loadInput(const std::string &file_name)
{
    std::ifstream data_file(file_name.c_str());
    std::string line_;
    if(!data_file.is_open())
    {
        std::cerr << "Error: could not open file." << std::endl;
        return (1);
    }
    std::getline(data_file, line_);
    if (line_ != "date | value")
    {
        std::cerr << "Error: date | value" << std::endl;
        return (1);
    }
    while(std::getline(data_file, line_))
    {
        float num_;
        std::string date_;
        if (line_.empty())
        {
            std::cerr << "Error: empty line" << std::endl;
            continue;
        }
        size_t pos = line_.find("|");
        if(!parsDate(line_.substr(0, 10)))
        {
            std::cerr << "Error: bad input => "<< line_.substr(0, 10) << std::endl;
            continue;
        }
        if(pos == std::string::npos)
        {
            std::cerr << "Error: '|' not fond" << std::endl;
            continue;
        }
        date_ = line_.substr(0, 10);
        num_ = tryNumber(line_, pos);
        if(num_ == -1)
            continue;
        btcExchange(date_, num_);
    }
    data_file.close();
    return (0);
}

float BitcoinExchange::tryNumber(std::string &line_, int pos)
{
    float num_;
    
    if(line_.size() < 14 || line_[10] != ' ' || line_[12] != ' ')
    {
        std::cerr << "Error: bad input" << std::endl;
        return (-1);
    }
    if (!isFloat(line_.substr(pos + 2)))
    {
        std::cerr << "Error: invalid number" << std::endl;
        return (-1);
    }
    num_ = std::atof(line_.substr(pos + 2).c_str());
    if (num_ < 0)
    {
        std::cerr << "Error: not a positive number." << std::endl;
        return (-1);
    }
    else if (num_ > 1000)
    {
        std::cerr << "Error: too large a number." << std::endl;
        return (-1);
    }
    return (num_);
}

void BitcoinExchange::btcExchange(std::string &date_, float num_)
{
        std::map<std::string, float>::iterator find_date;
        float num_btc;
        if (data_csv.empty())
        {
            std::cerr << "Error: empty data" << std::endl;
            return ;
        }
        find_date = data_csv.lower_bound(date_);
        if (find_date == data_csv.begin() && find_date->first > date_)
        {
            std::cerr << "Error: invalid date" << std::endl;
            return ;
        }
        else if(find_date->first == date_)
            num_btc = find_date->second;
        else
        {
            find_date--;
            num_btc = find_date->second;
        }
        std::cout << date_ << " => " << num_ << " = " << num_ * num_btc << std::endl;
}
bool BitcoinExchange::parsDate(const std::string &date)
{
    int y_, m_ , d_; 
    if(date.size() != 10)
        return (false);
    if(date[4] != '-' || date[7] != '-')
        return (false);
    y_ = std::atoi(date.substr(0, 4).c_str());
    m_ = std::atoi(date.substr(5, 6).c_str());
    d_ = std::atoi(date.substr(8, 9).c_str());
    if(y_ < 2009 || y_ > 2026 || m_ < 1 || m_ > 12 || d_ < 1 || d_ > 31)
        return (false);
    if((m_ == 4 || m_ == 6 || m_ == 9 || m_ == 11) && d_ > 30)
        return (false);
    if(m_ == 2 && d_ > 28)
        return (false);
    return (true);
}

bool BitcoinExchange::isFloat(const std::string &arg)
{
    size_t i = 0;
    int n = 0;
    if (arg[0] == '-' || arg[0] == '+')
        i++;
    if (i == arg.size())
        return (false);
    while (i < (arg.size()))
    {
        if (arg[i] == '.' && !n)
            n = 1;                
        else if(!isdigit(arg[i]))
            return (false);
        i++;
    }
    return (true);
}
