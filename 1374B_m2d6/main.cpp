// Problem: B. Multiply by 2, divide by 6
// time limit per test: 1 second
// memory limit per test: 256 megabytes
// https://codeforces.com/problemset/problem/1374/B

#include <iostream>
#define CLEAR_BUFFER std::cin.ignore().clear()

int main() {
    int numInputs = 0;
    std::cin >> numInputs;
    CLEAR_BUFFER;

    for (int i = 0; i < numInputs; i++) {
        unsigned long long int n = 0;
        std::cin >> n;
        CLEAR_BUFFER;

        int numMoves = 0;
        bool valid = false;
        do {
            if (n == 1) {
                valid = true;
                break;
            };
            if (n < 6 && n != 3) {
                valid = false;
                break;
            };

            if (n % 6 == 0) {
                n /= 6;
            }
            else {
                n *= 2;
            };
            numMoves++;
        } while(true);
        std::cout << std::to_string((valid) ? numMoves : -1) << "\n";
    };

    return 0;
};