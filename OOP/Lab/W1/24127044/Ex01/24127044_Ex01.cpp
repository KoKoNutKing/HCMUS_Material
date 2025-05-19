#include <iostream>

#include "fraction.h"

using namespace std;

int main() {
    Fraction f1, f2;
    cout << "Input fraction 1:\n";
    f1.input();
    cout << "Input fraction 2:\n";
    f2.input();
    cout << "Fraction 1: ";
    f1.output();
    cout << "\nFraction 2: ";
    f2.output();
    cout << "\n";
    cout << "Add: ";
    f1.add(f2).output();
    cout << "\nSubtract: ";
    f1.subtract(f2).output();
    cout << "\nMultiply: ";
    f1.multiply(f2).output();
    try {
        cout << "\nDivide: ";
        f1.divide(f2).output();
    } catch (const invalid_argument& e) {
        cout << e.what();
    }
    cout << "\n";
    cout << "Comparison: ";
    int cmp = f1.compare(f2);
    if (cmp == 0) cout << "Equal\n";
    else if (cmp < 0) cout << "Fraction 1 < Fraction 2\n";
    else cout << "Fraction 1 > Fraction 2\n";
    cout << "Fraction 1 isPositive? " << (f1.isPositive() ? "Yes" : "No") << "\n";
    cout << "Fraction 1 isNegative? " << (f1.isNegative() ? "Yes" : "No") << "\n";
    cout << "Fraction 1 isZero? " << (f1.isZero() ? "Yes" : "No") << "\n";
    return 0;
}