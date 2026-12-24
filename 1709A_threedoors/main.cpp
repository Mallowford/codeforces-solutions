// Problem: A. Three Doors
// Time Limit (per test): 2 seocnd
// Memory Limit (per test): 256 megabytes
// https://codeforces.com/problemset/problem/2167/A

#define CLEAR_BUFFER std::cin.ignore().clear()
#include <iostream>
#include <vector>

int main() {
    int numInputs = 0;
    std::cin >> numInputs;
    CLEAR_BUFFER;

    for (int i = 0; i < numInputs; i++) {
        /*
        3 (Holding key to door 3)
        0 1 2
        */

        int holdingKey = -1;
        std::cin >> holdingKey;
        CLEAR_BUFFER;

        std::vector<int> behind(3, -1);
        for (int j = 0; j < 3; j++) {
            int doors;
            std::cin >> doors;
            CLEAR_BUFFER;
            behind[j] = doors;
        };

        while (holdingKey != 0) {
            int temp = holdingKey;
            holdingKey = behind[holdingKey - 1];
            behind[temp - 1] = -1;
        };

        bool printYes = true;

        for (int j = 0; j < behind.size(); j++) {
            if (behind[j] != -1) {
                printYes = false;
            };
        };

        if (printYes) {
            std::cout << "YES\n";
        }
        else {
            std::cout << "NO\n";
        };
    };

    return 0;
};