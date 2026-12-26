// Problem: A. YES or YES?
// time limit per test: 1 second
// memory limit per test: 256 megabytes
// https://codeforces.com/problemset/problem/1703/A

#include <iostream>

int main() {
    int numInputs = 0;
    std::cin >> numInputs;
    std::cin.ignore().clear();

    for (int i = 0; i < numInputs; i++) {
        std::string word;
        std::getline(std::cin, word);

        for (int j = 0; j < 3; j++) {
            word[j] = std::tolower(word[j]);
        };

        std::cout << ((word == "yes") ? "YES" : "NO") << "\n";
    };

    return 0;
};