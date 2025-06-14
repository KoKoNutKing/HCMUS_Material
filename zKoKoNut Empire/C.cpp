#include <iostream>
#include <math.h>
#include <algorithm>
#include <vector>
using namespace std;



int main() {
    int t;
    cin >> t;

    for (int i = 0; i < t; ++i) {
        unsigned long long n, R, C;
        cin >> n >> R >> C;
        unsigned long long w[n];
        unsigned long long h[n];

        for (unsigned long long j = 0; j < n; ++j) {
            unsigned long long x;
            cin >> x;
            h[j] = x;
        }
        for (unsigned long long j = 0; j < n; ++j) {
            unsigned long long x;
            cin >> x;
            w[j] = x;
        }

        unsigned long long sum = 0;
        for (unsigned long long j = 0; j < n; ++j) {
            long double a = (h[j] * 1.0) / C;
            long double b = (w[j] * 1.0) / R;
            sum += ceil(a) * ceil(b);
        }
        cout << sum << endl;

    } 

    return 0;
}

