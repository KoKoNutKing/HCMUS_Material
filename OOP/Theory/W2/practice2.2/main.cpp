#include <iostream>

#include "monomial.h"

int main() {
    Monomial m1, m2;

    cout << "Enter first monomial:\n";
    m1.input();
    cout << "Enter second monomial:\n";
    m2.input();

    cout << "\nMonomial 1: ";
    m1.output();
    cout << "\n";
    cout << "Monomial 2: ";
    m2.output();
    cout << "\n";


    float x;
    cout << "\nEnter value of x to evaluate Monomial 1: ";
    cin >> x;
    cout << "Result: " << m1.evaluate(x) << endl;

    cout << "\nDerivative of Monomial 1: ";
    Monomial d = m1.derive();
    d.output();

    cout << "\nMultiplication of Monomial 1 and Monomial 2: ";
    Monomial product = m1.mul(m2);
    product.output();

    return 0;
}
