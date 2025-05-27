#include <iostream>

using namespace std;

void add(const int A[8], const int B[8], int C[8]) {
    int carry = 0;
    for (int i = 7; i >= 0; --i) {
        int sum = A[i] + B[i] + carry;
        C[i] = sum % 2;
        carry = sum / 2;

    }
}

void sub(const int A[8], const int B[8], int C[8]) {
    int D[8];
    for (int i = 0; i < 8; ++i) {
        if (B[i] == 0) {
            D[i] = 1;
        }
        else {
            D[i] = 0;
        }
    }

    add(A, D, C);
}

void mul(const int A[8], int B[8], int C[8]) {
    int carry = 0;
    // C is A
    for (int i = 0; i < 8; ++i) {
        if (B[7] == 1) {
            for (int i = 0; i < 8; ++i) {
                for (int i = 7; i >= 0; --i) {
                int sum = A[i] + B[i] + carry;
                C[i] = sum % 2;
                carry = sum / 2;
    }
            }
        }
    }


}

int main() {
    int A[8];
    int B[8];
    int C[8] = {};

    for (int i = 0; i < 8; i++) {
        cin >> A[i];
    }

    for (int i = 0; i < 8; i++) {
        cin >> B[i];
    }
    cout << "he";
    sub(A, B, C);    
    cout << "A - B: ";
    for (int i = 0; i < 8; ++i) {
        cout << C[i];
    }
}