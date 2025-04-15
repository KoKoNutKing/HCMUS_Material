#include <iostream>
#include <cmath>

using namespace std;

int main() {
    float m1,m2,d;
    const double k = 6.67*pow(10,-11);
    cin >> m1 >> m2 >> d;
    cout << k*((m1*m2)/(d*d));
}