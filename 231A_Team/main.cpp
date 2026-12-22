// Problem: A. Team
// time limit per test: 2 second
// memory limit per test: 256 megabytes
// https://codeforces.com/problemset/problem/231/A

#include <iostream>

int main() {
    int inputs = 0;
    std::cin >> inputs;

    int studentAnswer = 0;
    int res = 0;

    bool confidence = 0;
    int numConfidence = 3;

    for (int i = 0; i < inputs; i++) {
        for (int j = 0; j < 3; j++) {    
            std::cin >> confidence;
            std::cin.ignore();
            numConfidence -= 1 * !(confidence);
        };

        if (numConfidence > 1) {
            res++;
        };
        numConfidence = 3;
    };

    std::cout << res << "\n";

    return 0;
};