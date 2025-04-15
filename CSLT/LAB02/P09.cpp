#include <iostream>

using namespace std;

int main() {
    int a, b, c, lside;
    cin >> a >> b >> c;

    lside = max(a, max(b, c));
    if (lside >= a+b+c-lside) {
        cout << "Yes" << endl;
        cout << "It's " ;
        if (a==b and a==c) {
            cout << "equilateral" << endl;
        }
        else if ((a == b) or (a == c) or (b == c)) {
            cout << "isosceles" << endl;
            if (lside*lside == a*a + b*b + c*c - lside*lside) {
            cout << "right" << endl;
            }
        }
        else if (lside*lside == a*a + b*b + c*c - lside*lside) {
            cout << "right" << endl;
        }
        else {
            cout << "scalene" << endl;
        }
    }
    else {
        cout << "No";
    }
 
    return 0;
}
