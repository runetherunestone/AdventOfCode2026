#include<iostream>
#include<fstream>
#include <map>
#include <string>
#include <utility>
#include "utill.hpp"

int main(){
    static const std::string INPUT_FILE = "input.txt";
    Utill utill = Utill();

    std::fstream file(INPUT_FILE, std::ios::in);
    if(!file.is_open())
    {
        std::cout << "error: Couldn't open file " << INPUT_FILE << "\n";
        return 1;
    }

    std::map<int, int> map;
    std::string str;

    while(std::getline(file, str))
    {
        map[std::stoi(str)]++;
    }
    file.close();

    std::pair<int, int> firstLargest;
    std::pair<int, int> secondLargest;
    std::pair<int, int> thiredLargest;

    std::pair<int, int> firstSmallest;
    std::pair<int, int> secondSmallest;
    std::pair<int, int> thiredSmallest;

    firstSmallest.second = 99;
    secondSmallest.second = 99;
    thiredSmallest.second = 99;

    for(std::pair<int, int> p : map)
    {
        utill.checkIfGreater(p, firstLargest, secondLargest, thiredLargest);
        utill.checkIfLesser(p, firstSmallest, secondSmallest, thiredSmallest);
    } 

    std::cout << "Largest" << std::endl;
    std::cout << firstLargest.first << ": " << firstLargest.second << std::endl;
    std::cout << secondLargest.first << ": " << secondLargest.second<< std::endl;
    std::cout << thiredLargest.first << ": " << thiredLargest.second << std::endl;
    std::cout << firstLargest.first * secondLargest.first * thiredLargest.first << std::endl;
    
    std::cout << "\nSmallest" << std::endl;
    std::cout << firstSmallest.first << ": " << firstSmallest.second << std::endl;
    std::cout << secondSmallest.first << ": " << secondSmallest.second << std::endl;
    std::cout << thiredSmallest.first << ": " << thiredSmallest.second << std::endl;
    std::cout << firstSmallest.first * secondSmallest.first * thiredSmallest.first << std::endl;

    return 0;
}