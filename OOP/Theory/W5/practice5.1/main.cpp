#include <iostream>
#include "Polynomial.h"
using namespace std;

int main() {
    // Test constructor with int* coefficients
    float coef1[] = {1, 2, 3}; // 1 + 2x + 3x^2
    Polynomial p1(2, coef1);
    cout << "p1 = " << p1 << endl;

    // Test constructor with default degree (0)
    Polynomial p2; // Should be 0
    cout << "p2 (default) = " << p2 << endl;

    // Test copy constructor
    Polynomial p3(p1);
    cout << "p3 (copy of p1) = " << p3 << endl;


    // // Test input operator
    // Polynomial p5;
    // cout << "Enter polynomial p5 (degree and coefficients): ";
    // cin >> p5;
    // cout << "p5 (input) = " << p5 << endl;

    // Test arithmetic operators
    float coef2[] = {2, 1}; // 2 + x
    Polynomial p6(1, coef2);
    cout << "p6 = " << p6 << endl;

    // Addition
    Polynomial sum = p1 + p6; // (1 + 2x + 3x^2) + (2 + x)
    cout << "p1 + p6 = " << sum << endl;

    // Subtraction
    Polynomial diff = p1 - p6; // (1 + 2x + 3x^2) - (2 + x)
    cout << "p1 - p6 = " << diff << endl;

    // Multiplication
    Polynomial prod = p1 * p6; // (1 + 2x + 3x^2) * (2 + x)
    cout << "p1 * p6 = " << prod << endl;

    // Division
    Polynomial quot = p1 / p6; // (1 + 2x + 3x^2) / (2 + x)
    cout << "p1 / p6 = " << quot << endl;

    // Test assignment operator
    Polynomial p7;
    p7 = p1; // Assign p1 to p7
    cout << "p7 (after p7 = p1) = " << p7 << endl;

    // Test comparison operators
    cout << "Comparison tests:" << endl;
    cout << "p1 == p3: " << (p1 == p3) << endl; // Should be true (p3 is copy of p1)
    cout << "p1 != p6: " << (p1 != p6) << endl; // Should be true
    cout << "p1 > p6: " << (p1 > p6) << endl;  // Depends on degree/coefficients
    cout << "p1 < p6: " << (p1 < p6) << endl;  // Depends on degree/coefficients
    cout << "p1 >= p3: " << (p1 >= p3) << endl; // Should be true
    cout << "p1 <= p3: " << (p1 <= p3) << endl; // Should be true

    return 0;
}