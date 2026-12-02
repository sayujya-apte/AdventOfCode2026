#include <iostream>
#include <fstream>
#include <string>

int main(int argc, char* argv[])
{
    std::ifstream fin("input.txt");

    std::string s;
    fin >> s;

    std::string colours = "roygbv";

    long long total = 0;
    int pos = 0;

    for (char c : s)
    {
        int target = colours.find(c);

        int dist = (target - pos + 6) % 6;

        if (dist == 0) dist = 6;

        total += dist;
        pos = target;
    }

    std::cout << total << std::endl;

    return 0;
}

