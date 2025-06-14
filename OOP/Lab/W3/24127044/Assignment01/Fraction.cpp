#include "Fraction.h"
#include <fstream>
#include <cstring>

int Fraction::gcd(int a, int b) {
    while (b != 0) {
        int t = b;
        b = a % b;
        a = t;
    }
    return a;
}

Fraction::Fraction(int num, int den) {
    numerator = num;
    denominator = den;
    if (den == 0) {
        throw invalid_argument("den == zero ?");
    }
    reduce();
}

void Fraction::reduce() {
    int num = gcd(numerator, denominator);
    numerator /= num;
    denominator /= num;

    if (denominator < 0) {
        denominator *= -1;
        numerator *= -1;
    }
}

void Fraction::input(ifstream& fin) {
    char inp[100];
    
    fin.getline(inp, 100);

    char* token = strtok(inp, "/");
    numerator = atoi(token);

    token = strtok(nullptr, "/");
    denominator = atoi(token);

    if (denominator == 0) {
        throw invalid_argument("den == zero ?");
    }
    reduce();
}

void Fraction::output(ofstream& fout) const {
    fout << numerator << "/" << denominator;
}

Fraction Fraction::add(Fraction f2) {
    int num = numerator * f2.denominator + f2.numerator * denominator;
    int den = denominator * f2.denominator;
    return Fraction(num, den);
}

Fraction Fraction::subtract(Fraction f2) {
    int num = numerator * f2.denominator - f2.numerator * denominator;
    int den = denominator * f2.denominator;
    return Fraction(num, den);
}

Fraction Fraction::multiply(Fraction f2) {
    int num = numerator * f2.numerator;
    int den = denominator * f2.denominator;
    return Fraction(num, den);
}

Fraction Fraction::divide(Fraction f2) {
    int num = numerator * f2.denominator;
    int den = denominator * f2.numerator;
    if (den == 0) {
        throw invalid_argument("Cannot divide zero");
    }
    return Fraction(num, den);
}

int Fraction::compare(Fraction f2) {
    int num1 = numerator * f2.denominator;
    int num2 = f2.numerator * denominator;
    if (num1 < num2) return -1;
    else return (num1 > num2);
}

bool Fraction::isPositive() {
    return (numerator > 0);
}

bool Fraction::isNegative() {
    return (numerator < 0);
}

bool Fraction::isZero() {
    return (numerator == 0);
}

