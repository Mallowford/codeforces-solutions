// Problem: A. Watermelon
// time limit per test: 1 second
// memory limit per test: 64 megabytes
// https://codeforces.com/problemset/problem/4/A

#include <iostream>

int main () {
    int w = 0;
    std::cin >> w;
    std::string output = "NO";

    int b1 = 1;
    int b2 = w - 1;

    while (b1 <= b2) {
        if (b1 % 2 == 0 && b2 % 2 == 0) {
            output = "YES";
            break;
        };
        b1 += 1;
        b2 -= 1;
    };
    
    std::cout << output << "\n";

    return 0;
};
