#pragma once
#include <iostream>

using namespace std;

struct Fraction {
    int numerator;
    int denominator;
};

void input(Fraction &f) {
    cout << "intput: ";
    cin >> f.numerator >> f.denominator;
    if (f.denominator == 0) {
        throw 1;
    }
}

void output(Fraction f) {
    cout << f.numerator << "/" << f.denominator << endl;
}

int gcd(int a, int b) {
    while (b != 0) {
        int t = b;
        b = a % b;
        a = t;
    }
    return a;
}   

void reduce(Fraction &f) {
    int num = gcd(f.numerator, f.denominator);
    f.numerator /= num;
    f.denominator /= num;
}

void inverse(Fraction &f) {
    f.numerator = f.denominator ^ f.numerator;
    f.denominator = f.denominator ^ f.numerator;
    f.numerator = f.denominator ^ f.numerator;
    
}

Fraction add(Fraction f1, Fraction f2) {
    Fraction f3;
    f3.numerator = f1.numerator * f2.denominator + f2.numerator * f1.denominator;
    f3.denominator = f1.denominator * f2.denominator;
    output(f3);
    reduce(f3);
    return f3;
}

int compare(Fraction f1, Fraction f2) {
    int num1 = f1.numerator * f2.denominator;
    int num2 = f2.numerator * f1.denominator;

    if (num1 < num2) {
        return -1;
    } 
    return (num1 > num2);
}
