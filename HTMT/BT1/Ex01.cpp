#include <iostream>

using namespace std;

int main() {
    int x;
    cout << "4 bytes int: ";
    cin >> x;
    cout << "32 bits bin: ";
    for (int i = 31; i >= 0; i--) {
        cout << ((x >> i) & 1);
        if (i % 4 == 0) {
            cout << " ";
        }
    }
    cout << "\n";

    bool A[32] = {};
    A[31] = 1;
    A[30] = 1;
    A[28] = 1;

    for (int i = 0; i < 32; ++i) {
        cout << A[i];
        if (i % 4 == 3) {
            cout << " ";
        }
    }
    cout << "\n";

    unsigned int y = 0;
    for (int i = 0; i < 32; ++i) {
        if (A[i] == 1) {
            y += 1 << (31 - i);
        }
    }

    cout << y;
}