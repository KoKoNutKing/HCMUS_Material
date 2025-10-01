#include <iostream>
#include <random>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    auto even = [](int i) {return (i + 1) / 2;};
    auto gen = [&even]() {
        static int n = 0;
        int res;
        if (n % 2 == 0) {
            res = even(n);
        } else {
            res = rand();
        }
        n++;
        return res;
        
    };
    vector<int> vec(10);
    generate(vec.begin(), vec.end(), gen);
    for (auto &i : vec) {
        cout << i << " ";
    }

}