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

    while(!s.empty())
    {
        int bestd = -1;
        int bestc = '\0';
        int bestp = -1;

        for (int i = 0; i < s.size(); i++)
        {
            int target = colours.find(s[i]);
            int dist = (target - pos + 6) % 6;

            if (dist == 0) dist = 6;

            if (dist > bestd)
            {
                bestd = dist;
                bestc = s[i];
                bestp = i;
            }
        }

        total += bestd;
        pos = colours.find(bestc);
        s.erase(bestp, 1);
    }
    
    std::cout << total << std::endl;

    return 0;
}

