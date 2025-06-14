#include <iostream>
#include <math.h>
#include <algorithm>
#include <vector>
using namespace std;

unsigned long long myPow(unsigned long long num, unsigned long long exp) {
    unsigned long long tmp = 10e9 + 7;
    if (pow(num, exp) == INFINITY && num != 0) {
        if (exp % 2 == 0) {
            return (myPow(num, exp / 2) % tmp) * (myPow(num, exp / 2) % tmp);
        } else {
            return (myPow(num, exp / 2) % tmp) * (myPow(num, exp / 2) % tmp) * num;
        }
    }
    return pow(num, exp);
}

int main() {
    int t;
    cin >> t;
    for (int _ = 0; _ < t; ++_) {
        unsigned long long T, n;
        cin >> T >> n;
        n++;
        unsigned long long arr[n];
        unsigned long long sum[n];
        arr[0] = 1, arr[1] = 1;
        sum[0] = 1, sum[1] = 2;
        unsigned long long tmp = 10e9 + 7;

        for (unsigned long long i = 2; i < n; ++i) {
            // unsigned long long a = 0;
            // for (unsigned long long j = 0; j <= i/2 - 1; ++j) {
            //     a += arr[j];
            // }

            // unsigned long long b = 0;
            // for (unsigned long long j = i/2; j <= i - 1; ++j) {
            //     b += arr[j];
            // }
            // arr[i] = min(a,b);


            unsigned long long a = sum[i/2 - 1];
            unsigned long long b = sum[i - 1] - sum[i/2 - 1];
            arr[i] = min(a, b);
            sum[i] = sum[i-1] + arr[i];
            //cout << arr[i] << " ";
        }
        cout << T % tmp << endl;

    }



    return 0;
}

