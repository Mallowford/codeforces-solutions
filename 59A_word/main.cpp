// Problem: A. House
// time limit per test: 2 second
// memory limit per test: 256 megabytes
// https://codeforces.com/problemset/problem/59/A

#include <iostream>

int main() {
    std::string word;
    std::getline(std::cin, word);

    int uppercase = 0;
    for (int i = 0; i < word.size(); i++) {
        if (word[i] - 'a' < 0) {
            uppercase++;
        };
    };

    if (uppercase > (word.size() / 2)) {
        for (int i = 0; i < word.size(); i++) {
            word[i] = std::toupper(word[i]);
        };
    }
    else {
        for (int i = 0; i < word.size(); i++) {
            word[i] = std::tolower(word[i]);
        };
    };

    std::cout << word << "\n";

    return 0;
};