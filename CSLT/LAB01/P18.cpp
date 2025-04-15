#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

int main() {
    int n, sum, ti;
    cin >> n;
    for (int i = 0; i < n ; i++) {
        cin >> ti;
        sum += ti;
    }
    cout << sum;

    return 0;
}
