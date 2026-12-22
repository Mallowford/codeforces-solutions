// Problem: A. Bit++
// time limit per test: 1 second
// memory limit per test: 256 megabytes
// https://codeforces.com/problemset/problem/2275/C

#include <iostream>

int main() {
    int numInputs = 0;
    std::cin >> numInputs;
    std::cin.ignore().clear();

    int x = 0;

    for (int i = 0; i < numInputs; i++) {
        std::string checker;
        std::getline(std::cin, checker);

        if (checker[0] == '+' || checker[2] == '+') {
            x++;
        }
        else {
            x--;
        };
    };

    std::cout << x << "\n";

    return 0;
};