#include "Fraction.h"

int main() {
    Fraction f1;
    Fraction f2;
    try {
        f1.input();
        f2.input();

        cout << "Fraction 1: ";
        f1.output();
        cout << "\n";
        cout << "Fraction 2: ";
        f2.output();
        cout << "\n";

        cout << "\nReduced Fraction 1: ";
        f1.reduce();
        f1.output();
        cout << "\n";

        cout << "Inverse of Fraction 2: ";
        f2.inverse();
        f2.output();
        cout << "\n";

        Fraction sum = f1.add(f2);
        cout << "Sum: ";
        sum.output();
        cout << "\n";


        int cmp = f1.compare(f2);
        if (cmp == 0) {
            cout << "Fractions are equal.\n";
        } else if (cmp > 0) {
            cout << "Fraction 1 is greater.\n";
        } else {
            cout << "Fraction 2 is greater.\n";
        }
    } catch (const invalid_argument& e) {
        cerr << "Error: " << e.what() << endl;
    }

    return 0;
}
