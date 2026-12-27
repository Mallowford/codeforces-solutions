// Problem: A. Boy or Girl
// Time Limit (per test): 1 seocnd
// Memory Limit (per test): 256 megabytes
// https://codeforces.com/problemset/problem/236/A

#include <iostream>
#include <unordered_set>

int main() {
    std::string g;
    std::getline(std::cin, g);
    std::unordered_set<char> n;
    for (int i = 0; i < g.size(); i++) {
        n.insert(g[i]);
    };

    std::cout << ((n.size() % 2 == 0) ? "CHAT WITH HER!" : "IGNORE HIM!" ) << "\n"; 
};