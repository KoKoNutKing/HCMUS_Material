#include <iostream>

#include "fration.h"

using namespace std;

int main() {
    try {
        Fraction f1, f2;
        input(f1);
        reduce(f1);
        inverse(f1);
        output(f1);

        input(f2);
        reduce(f2);
        output(f2);

        Fraction f3 = add(f1, f2);
        output(f3);

        cout << compare(f1, f2);

    } catch (int e) {
        cout << e;
    }
}