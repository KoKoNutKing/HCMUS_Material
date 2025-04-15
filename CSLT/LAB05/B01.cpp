#include <iostream>
#include <cstdint>
#include <bitset>

using namespace std;

int main() {
    double pi = -0.75;

    uint64_t bits = *(reinterpret_cast<uint64_t*> (&pi));

    cout << bitset<64> (bits);
    return 0;
}