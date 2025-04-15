#include <iostream>

using namespace std;

int main() {
    int n, count = 0, sum = 0;
    cin >> n;
    for (int i = 1; i*i <= n; i++) {
        if (n%i == 0) {
            if (i*i == n) {
                count += 1;
                sum += i;
                cout << i << ' ';
            }
            else {
                cout << i << ' ' << n/i << ' ';
                count += 1;
                sum += i + n/i;
            }
        }
    }
    cout << endl;
    cout << "Total divisors: " << count << endl;
    cout << "Sum of divisors: " << sum << endl;
    return 0;
}
