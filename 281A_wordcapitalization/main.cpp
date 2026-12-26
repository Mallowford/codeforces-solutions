// Problem: A. Word Capitalization
// Time Limit (per test): 2 seocnd
// Memory Limit (per test): 256 megabytes
// https://codeforces.com/problemset/problem/281/A

#include <iostream>

int main() {
    std::string inputWord;
    std::getline(std::cin, inputWord);
    inputWord[0] = std::toupper(inputWord[0]);
    std::cout << inputWord << "\n";
};