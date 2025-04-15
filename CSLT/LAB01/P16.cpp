#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

int main() {
    int x, y, len, mul, index;
    cin >> x >> y;

    mul = x * y;                     
    index = log10(y);              
    len = log10(mul) + 1;          

    cout << setw(len) << setfill(' ') << x << endl;
    cout << 'x' << setw(len - 1) << setfill(' ') << y << endl;
    cout << setw(len) << setfill('-') << '-' << endl;

    for (int i = 0; i <= index; i++) {
        cout << setw(len - i) << setfill(' ') << x * (y % 10) << endl;
        y = y / 10;
    }

    cout << setw(len) << setfill('-') << '-' << endl;
    cout << setw(len) << setfill(' ') << mul << endl;

    return 0;
}
