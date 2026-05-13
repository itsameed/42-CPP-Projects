#include <iostream>
#include <fstream>
#include <sstream>

int main (int ac, char **av)
{
    if(ac != 4)
    {
        std::cerr << "Error : filename str1 str2" << std::endl;
        return (1);
    }

    std::string filename = av[1];
    std::string str1 = av[2];
    std::string str2 = av[3];

    if(str1.empty())
    {
        std::cerr << "Error : str1 is empty" << std::endl;
        return (1);
    }
    std::ifstream infile(filename.c_str());
    if(!infile)
    {
        std::cerr << "Error : cannot open file" << std::endl;
        return (1);
    }
    std::ostringstream buff;
    buff << infile.rdbuf();
    std::string file = buff.str();
    infile.close();
    std::string new_file;
    size_t i = 0;
    size_t l;
    while ((l = file.find(str1, i)) != std::string::npos)
    {
        new_file += file.substr(i, l - i);
        new_file += str2;
        i = l + str1.size();
    }
    new_file += file.substr(i);
    std::string outFile = filename + ".replace";
    std::ofstream outfile(outFile.c_str());
    if(!outfile.is_open())
    {
        std::cerr << "Error : cannot open file" << std::endl;
        return (1);
    }
    outfile << new_file;
    outfile.close();
    return (0);
}