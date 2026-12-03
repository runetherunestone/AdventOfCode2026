#include "utill.hpp"

void Utill::checkIfGreater(std::pair<int,int> x, std::pair<int,int>& first, std::pair<int,int>& second, std::pair<int,int>& thired)
{
    if (first.second < x.second)
    {
        thired = second;
        second = first;
        first = x;
        return;
    }
    if (second.second < x.second)
    {
        thired = second;
        second = x;
        return;
    }
    if (thired.second < x.second)
    {
        thired = x;
        return;
    }
}

void Utill::checkIfLesser(std::pair<int,int> x, std::pair<int,int>& first, std::pair<int,int>& second, std::pair<int,int>& thired)
{
    if (first.second > x.second)
    {
        thired = second;
        second = first;
        first = x;
        return;
    }
    if (second.second > x.second)
    {
        thired = second;
        second = x;
        return;
    }
    if (thired.second >  x.second)
    {
        thired = x;
        return;
    }
}