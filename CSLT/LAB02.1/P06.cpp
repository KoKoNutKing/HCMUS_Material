#include <iostream>

using namespace std;

int main() {
    int a, b, larger, smaller, temp;
    cin >> a >> b;
    if (a > b) {
        larger = a;
        smaller = b;
    }
    else {
        larger = b;
        smaller = a;
    }

    while (larger % smaller != 0) {
        larger = larger % smaller;
        temp = smaller;
        smaller = larger;
        larger = temp;

    }
    cout << smaller;

    return 0;
}
