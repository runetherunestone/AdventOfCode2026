#include <fstream>
#include <iostream>
#include <iterator>
#include <list>
#include <string>

int checkForSquars(std::list<std::string> map);

int main()
{
    std::string INPUT_FILE = "input.txt";
    std::fstream file(INPUT_FILE);

    std::list<std::string> map;
    

    std::string pull_string;
    while(std::getline(file, pull_string))
    {
        map.push_back(pull_string);
    }

    const int length = map.front().length();
    const int height = map.size();

    std::cout << checkForSquars(map) << std::endl;

    return 0;
}

int checkForSquars(std::list<std::string> map)
{   
    int count = 0;
    for (auto it = map.cbegin(); it != map.cend(); it++)
    {
        for (int i = 0; i < it->length(); i++)
        {
            if (it->at(i) != '#')
                continue;
            
            //check squar
            auto jt = it;
            for (int j = i+1; j < it->length(); j++)
            {
                std::cout << "j: " << j << std::endl;

                if(std::next(jt) == map.cend())
                    break;

                jt++;

                if (it->at(j) != '#')
                    continue;

                if (jt->at(i) != '#')
                    continue;

                if (jt->at(j) != '#')
                    continue;
                
                count++;
            }
        }
    }
    return count;
}
