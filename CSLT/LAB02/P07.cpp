#include <iostream>

using namespace std;

int main() {
    int a, b, c, min, max;
    cin >> a >> b >> c;
    
    if (a > b) {
        max = a;
        min = b;
    }
    else {
        max = b;
        min = a;
    }

    if (c > max) {
        cout << min << ' ' << max << ' ' << c;
        max = c;

    }
    else if (min > c) {
        cout << c << ' ' << min << ' ' << max;
        min = c;
    }
    else {
        cout << min << ' ' << c << ' ' << max;

    }
    

    return 0;
}
