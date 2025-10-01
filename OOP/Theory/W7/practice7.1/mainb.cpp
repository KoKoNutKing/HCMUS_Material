#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>

using namespace std;

bool check_prime(int num, vector<int> &primes) {
    for (auto &p : primes) {
        if (p > sqrt(num)) {
            return true;
        }
        if (num % p == 0) {
            return false;
        }
    }
    return true;
};

int main() {
    auto prime_gen = []() {
        static int n = 0;
        static vector<int> primes = {2};
        if (n == 0) {
            n++;
            return primes.back();
        }
        int cur = primes.back() + 1;
        n++;
        while (true) {
            if (check_prime(cur, primes)) {
                //cout << "cur: " << cur << " ";
                primes.push_back(cur);
                return cur;
            }
            cur = cur + 1;
        }
        return 0;
    };

    vector<int> vec(10);
    generate(vec.begin(), vec.end(), prime_gen);
    for (auto &i : vec) {
        cout << i << " ";
    }
}