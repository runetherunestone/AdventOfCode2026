#ifndef UTILL_H
#define UTILL_H

#include <iostream>

class Utill{
public:
    void checkIfGreater(std::pair<int,int> x, std::pair<int,int>& first, std::pair<int,int>& second, std::pair<int,int>& thired);
    void checkIfLesser(std::pair<int,int> x, std::pair<int,int>& first, std::pair<int,int>& second, std::pair<int,int>& thired);
};

#endif