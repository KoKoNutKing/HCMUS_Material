#include <iostream>

using namespace std;

int main() {
    int a, b, c, hypotenuse;
    cin >> a >> b >> c;
    
    if (a > b) {
        hypotenuse = a;
    }
    else {
        hypotenuse = b;
    }
    if (c > hypotenuse) {
        hypotenuse = c;
    }
    if  (hypotenuse * hypotenuse == a*a + b*b + c*c - hypotenuse * hypotenuse) {
        cout << "Yes";
    }
    else {
        cout << "No";
    }


    return 0;
}
