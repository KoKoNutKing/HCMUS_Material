#include <iostream>

using namespace std;

int main() {
    // int x;
    // cout << "4 bytes int: ";
    // cin >> x;
    // cout << "32 bits bin: ";
    // for (int i = 31; i >= 0; i--) { // start from most significant bit
    //     cout << ((x >> i) & 1); //then and that bit with 1 to print 0 or 1
    //     if (i % 4 == 0) {
    //         cout << " "; // print a space every 4 bits (easy to look at)
    //     }
    // }
    // cout << "\n";

    bool A[32] = {0}; // 0000 0000 0000 0000 0000 0000 0000 1011b = (2^3 + 2 + 1)d = 11d
    A[31] = 1;
    A[30] = 1;
    A[28] = 1;

    unsigned int y = 0; // y the answer
    for (int i = 0; i < 32; ++i) {
        if (A[i] == 1) {
            y += 1 << (31 - i); // 1 << x = 2 ^ x
        }                       // so plus the answer with 2 ^ i with i run form (0 to 31)
    }
    cout << "Int from 32 bits: ";
    cout << y;
}