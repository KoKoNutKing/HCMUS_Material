//Start-You can add your include statements here
#include <iostream>
#include "fraction.h"
//End-You can add your include statements here

//Don't change this main function
int main() {
    try {
        Fraction f1, f2;

        cout << "Input Fraction 1:\n";
        f1.input();

        cout << "Input Fraction 2:\n";
        f2.input();

        cout << "\nFraction 1: ";
        f1.output();
        cout << "\nFraction 2: ";
        f2.output();

        // Check if any fraction is zero
        cout << "\n\nChecking for Zero:";
        cout << "\nFraction 1 is " << (f1.isZero() ? "Zero" : "Non-Zero");
        cout << "\nFraction 2 is " << (f2.isZero() ? "Zero" : "Non-Zero");

        cout << "\n\nAddition: ";
        f1.add(f2).output();

        cout << "\nSubtraction: ";
        f1.subtract(f2).output();

        cout << "\nMultiplication: ";
        f1.multiply(f2).output();

        cout << "\nDivision: ";
        f1.divide(f2).output();  // Will throw if f2 is zero

        cout << "\n\nComparison (f1 vs f2): ";
        int cmp = f1.compare(f2);
        if (cmp == 0) cout << "Equal";
        else if (cmp < 0) cout << "f1 < f2";
        else cout << "f1 > f2";

        cout << "\n\nFraction 1 is ";
        if (f1.isPositive()) cout << "Positive";
        else if (f1.isNegative()) cout << "Negative";
        else cout << "Zero";

        cout << "\nFraction 2 is ";
        if (f2.isPositive()) cout << "Positive";
        else if (f2.isNegative()) cout << "Negative";
        else cout << "Zero";

        cout << endl;

    } catch (const exception& ex) {
        cerr << "\nError: " << ex.what() << endl;
    }

    return 0;
}
