#pragma once

#include <iostream>

using namespace std;

class Fraction {
    int numerator;
    int denominator;

    int gcd(int a, int b);

    public:   

    Fraction(int num = 0, int den = 1);

    void reduce();

    void input(ifstream& fin);
    void output(ofstream& fout) const;

    Fraction add(Fraction f2);
    Fraction subtract(Fraction f2);
    Fraction multiply(Fraction f2);
    Fraction divide(Fraction f2);

    int compare(Fraction f2);

    bool isPositive();
    bool isNegative();
    bool isZero();

};

 
