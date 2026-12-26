// Problem: A. Football
// time limit per test: 2 second
// memory limit per test: 256 megabytes
// https://codeforces.com/problemset/problem/96/A

#include <iostream>

int main() {
    std::string encoded;
    std::getline(std::cin, encoded);

    bool danger = false;
    if (encoded.find("1111111") != std::string::npos || encoded.find("0000000") != std::string::npos) {
        danger = true;
    };

    std::cout << ((danger) ? "YES" : "NO") << "\n";

    return 0;
};