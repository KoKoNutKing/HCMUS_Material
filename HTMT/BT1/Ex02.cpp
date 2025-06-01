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

void sub(const int A[8], const int B[8], int C[8]) { // A - B = A + (-B)
    int D[8], one[8] = {0,0,0,0,0,0,0,1}, tmp[8];
    for (int i = 0; i < 8; ++i) {
        D[i] = 1 - B[i];
    }
    add(D, one, tmp);

    add(A, tmp, C);
}

void mul(const int M[8], int Q[8], int A[8]) {
    int carry = 0;
    for (int _ = 0; _ < 8; ++_) {
        if (Q[7] == 1) {
                for (int i = 7; i >= 0; --i) {
                    int sum = M[i] + A[i] + carry;
                    A[i] = sum % 2;
                    carry = sum / 2;
                }
        }
        for (int i = 7; i > 0; --i) {
            Q[i] = Q[i - 1];
        }
        Q[0] = A[7];
        for (int i = 7; i > 0; --i) {
            A[i] = A[i - 1];
        }
        A[0] = carry;
        carry = 0;
    }
}

void div(int M[8], int Q[8], int A[8]) { // Q/ M
    for (int i = 0; i < 8; ++i) {
        A[i] = 0;
    }

    for (int _ = 0; _ < 8; ++_) {
        // Left shiflt
        for (int i = 0; i < 7; ++i) {
            A[i] = A[i + 1];
        }
        A[7] = Q[0];
        for (int i = 0; i < 7; ++i) {
            Q[i] = Q[i + 1];
        }
        Q[7] = 0;
        

        int tmp[8];
        sub(A, M, tmp);
        if (tmp[0] == 0) {
            for (int i = 0; i < 8; ++i) {
                A[i] = tmp[i];
            }
            Q[7] = 1;
        }
    }


}

int main() {
    int M[8];
    int Q[8];
    int A[8] = {};

    cout << "Q: ";
    for (int i = 0; i < 8; i++) {
        cin >> Q[i];
    }

    cout << "M: ";
    for (int i = 0; i < 8; i++) {
        cin >> M[i];
    }


    div(M, Q, A);    
    cout << "Q / M: ";
    for (int i = 0; i < 8; ++i) {
        cout << Q[i];
    }
    cout << "\nDu: ";
    for (int i = 0; i < 8; ++i) {
        cout << A[i];
    }
}