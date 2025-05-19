#pragma once

#include <iostream>

using namespace std;

int gcd(int a, int b) {
    while (b != 0) {
        int t = b;
        b = a % b;
        a = t;
    }
    return a;
}   

struct  Fraction {
    int numerator;
    int denominator;

    Fraction(int num = 0, int den = 1) {
        numerator = num;
        denominator = den;
        if (den == 0) {
            throw invalid_argument("den == zero ?");
        }
        reduce();
    }

    void reduce() {
        int num = gcd(numerator, denominator);
        numerator /= num;
        denominator /= num;

        if (denominator < 0) {
            denominator *= -1;
            numerator *= -1;
        }

    }

    void input() {
        int num, den;
        do {
            cin >> num >> den;
            numerator = num;
            denominator = den;
        } while (den == 0);
        reduce();
    }

    void output() {
        cout << numerator << "/" << denominator << endl;
    }

    Fraction add(Fraction f2) {
        int num = numerator * f2.denominator + f2.numerator * denominator;
        int den = denominator * f2.denominator;

        Fraction f3(num, den);
        return f3;
    }

    Fraction subtract(Fraction f2) {
        int num = numerator * f2.denominator - f2.numerator * denominator;
        int den = denominator * f2.denominator;

        Fraction f3(num, den);
        return f3;
    }

    Fraction multiply(Fraction f2) {
        int num = numerator * f2.numerator;
        int den = denominator * f2.denominator;

        Fraction f3(num, den);
        return f3;
    }

    Fraction divide(Fraction f2) {
        int num = numerator * f2.denominator;
        int den = denominator * f2.numerator;
        if (den == 0) {
            throw invalid_argument("Cannot divide zero");
        }
        Fraction f3(num, den);
        return f3; 
    }

    int compare(Fraction f2) {
        int num1 = numerator * f2.denominator;
        int num2 = f2.numerator * denominator;
        if (num1 < num2) {
            return -1;
        } else {
            return (num1 > num2);
        }
    }

    bool isPositive() {
        return (numerator > 0);
    }

    bool isNegative() {
        return (numerator < 0);
    }

    bool isZero() {
        return (numerator == 0);
    }

};

 
