#include <iostream>
#include <fstream>
#include <vector>
#include <unordered_map>
#include <algorithm>

int main(int argc, char* argv[])
{
    std::ifstream file("input.txt");

    std::unordered_map<long, int> freq;
    long id;

    while (file >> id)
    {
        freq[id]++;
    }

    std::vector<std::pair<int, long>> v;
    for (auto &p : freq)
    {
        v.push_back({p.second, p.first});
    }

    std::sort(v.rbegin(), v.rend(), std::greater<std::pair<int, long>>());

    long ans = 1;

    for (int i = 0; i < 3; i++)
    {
        ans *= v[i].second;
    }

    std::cout << ans << std::endl;

    return 0;
}

