// Problem: A. Square?
// Time Limit (per test): 1 seocnd
// Memory Limit (per test): 256 megabytes
// https://codeforces.com/problemset/problem/2167/A

#include <iostream>

int main () {
    int numLines = 0;
    std::cin >> numLines;
    std::cin.ignore().clear();

    for (int i = 0; i < numLines; i++) {
        int a, b, c, d;
        std::cin >> a;
        std::cin.ignore().clear();

        std::cin >> b;
        std::cin.ignore().clear();

        std::cin >> c;
        std::cin.ignore().clear();

        std::cin >> d;
        std::cin.ignore().clear();

        std::cout << ((a == b && b == c && c == d) ? "YES" : "NO") << "\n";
    };

    return 0;
};