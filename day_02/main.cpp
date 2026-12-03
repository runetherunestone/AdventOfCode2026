#include <iostream>
#include <fstream>
#include <map>
#include <utility>

int advanceToNextWaypoint(const char pattern[], int& point, char const nextPoint);

int main ()
{
    const std::string INPUT_FILE = "input.txt";

    const char pattern[] = {'r','o','y','g','b','v'};

    int current_waypoint = 0;

    std::string program;

    std::fstream file(INPUT_FILE, std::ios::in);
    if(!file.is_open())
    {
        std::cout << "error: Couldn't open file " << INPUT_FILE << "\n";
        return 1;
    }
    std::getline(file, program);
    file.close();
    
    int distance = 0;

    for(char c : program)
    {
        int i = advanceToNextWaypoint(pattern, current_waypoint, c);
        distance += i;
    }
    std::cout << distance << std::endl << std::endl;
    
    std::map<char, int> count;

    for(char c : program)
    {
        count[c]++;
    }

    distance = 0;

    program.clear();

    for(int i = 6; i > 0; i--)
    {
        char c = pattern[i%6];
        std::cout << c << ": " << count[c] << std::endl;
    
        program.append(std::string(count[c],c));
    }

    distance = 0;
    current_waypoint = 0;
    for(char c : program)
    {
        int i = advanceToNextWaypoint(pattern, current_waypoint, c);
        distance += i;
    }
    std::cout << distance << std::endl;
}


int advanceToNextWaypoint(const char* pattern, int& point, char const nextChar)
{
    if (pattern[point] == nextChar)
        return 6;

    int moves = 0;

    while(true)
    {
        if (pattern[point] == nextChar)
            break;

        moves++;
        point++;
        if (&pattern[point] - pattern >= 6)
            point = 0;
    }
    
    return moves;
}