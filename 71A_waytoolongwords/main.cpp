// Problem: A. Way Too Long Words
// time limit per test: 1 second
// memory limit per test: 256 megabytes
// https://codeforces.com/problemset/problem/71/A

#include <iostream>

int main() {
    int numInputs = 0;
    std::cin >> numInputs;
    std::cin.ignore();
    std::cin.clear();
    std::string word;
    
    for (int i = 0; i < numInputs; i++) {
        std::getline(std::cin, word);
        unsigned int n = word.size();
        if (n > 10) {
            std::string newWord;
            newWord.push_back(word[0]);
            newWord.append(std::to_string(word.size() - 2));
            newWord.push_back(word.at(n - 1));
            std::cout << newWord << "\n";
        }
        else {
            std::cout << word << "\n";
        };
    };

    return 0;
};