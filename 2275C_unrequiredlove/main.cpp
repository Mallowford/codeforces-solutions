// Problem: C. Unrequited Love
// time limit per test: 2 second
// memory limit per test: 256 megabytes
// https://codeforces.com/problemset/problem/2275/C

#include <iostream>
#include <vector>

int main() {
    int input = 0;
    std::cin >> input;
    std::cin.ignore().clear();
    std::vector<unsigned long long int> numPairs(input, 0);

    for (int i = 0; i < input; i++) {
        int numKeys = 0;
        std::cin >> numKeys;
        std::cin.ignore().clear();

        std::vector<int> audienceLove;
        int audLove = 0;

        for (int j = 0; j < numKeys; j++) {
            std::cin >> audLove;
            std::cin.ignore().clear();            
            audienceLove.push_back(audLove);
        };
        for (int n = 0; n < audienceLove.size() - 4; n++) {
            int key1 = n;
            int key2 = n + 2;
            int key3 = n + 4;

            unsigned long long int res = audienceLove[key1] + audienceLove[key2] - audienceLove[key3]; 
            std::tuple<int, int, int> ;
        };
        // come back to this
    };


    for (int i = 0; i < numPairs.size(); i++) {
        std::cout << numPairs[i] << "\n";
    };

    return 0;
};