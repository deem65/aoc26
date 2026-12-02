#include <string>
#include <iostream>
#include <fstream>
#include <string_view>

constexpr std::string_view path{ "roygbv" };

int main() {
    std::ifstream f{ "input.txt" };
    if (!f) return 1;
    std::string s;
    f >> s;

    int from{}, to{}, dist{};

    for (char c : s) {
        to = static_cast<int>(path.find(c));
       
        if (to - from > 0) 
            dist += to - from;
        else 
            dist += 6 + to - from;
     
        from = to;
    }

    std::cout << dist;
}
