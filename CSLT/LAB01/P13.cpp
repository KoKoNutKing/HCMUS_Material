//note: X/20 lay du ep phan du boolean.

#include <iostream>

using namespace std;

int main() {
    float x;
    int xInKg;
    int y;
    cin >> x;
    xInKg = x*1000;
    if (xInKg%20 == 0) {
        y = x/20;
    }
    else {
        y = x/20+1;
    }
    cout << y;
}