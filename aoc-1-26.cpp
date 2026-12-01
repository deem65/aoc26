#include <iostream>
#include <fstream>
#include <unordered_map>
#include <array>
#include <utility>

int main()
{
    std::ifstream f{ R"(C:\source\local\aoc-1-26\aoc-1-26\input.txt)" };
    if (!f) return 1;
    std::unordered_map<int, int> occurances;
    std::array<std::pair<int, int>, 3> top3{};

    for (int i{}; f >> i;)
        occurances[i]++;
    
    for (auto& [num, freq] : occurances)
    {
        if (freq > top3.back().second) {
            int i{ 2 };

            while (i > 0 && freq > top3[i - 1].second)
            {
                top3[i] = top3[i - 1];
                --i;
            }

            top3[i] = { num, freq };
        }
    }

    std::cout << 1LL * top3[0].first * top3[1].first * top3[2].first;
}

