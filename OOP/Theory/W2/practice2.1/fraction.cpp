#include <iostream>

#include "fraction.h"

using namespace std;

Fraction::Fraction(int num, int den) {
    numerator = num;
    denominator = den;
    if (denominator == 0) {
        throw invalid_argument("mau = 0");
    }
}

void Fraction::input() {
    cin >> numerator >> denominator;
    if (denominator == 0) {
        throw invalid_argument("mau = 0");
    }
}

void Fraction::output() {
    cout << numerator << "/" << denominator;
}

int Fraction::getNum() {
    return numerator;
}

void Fraction::setNum(int num) {
    numerator = num;
}

int Fraction::getDenom() {
    return denominator;
}

void Fraction::setDenom(int den) {
    denominator = den;
    if (denominator == 0) {
        throw invalid_argument("mau = 0");
    }
}

void Fraction::reduce() {
    int tmp = gcd(numerator, denominator);
    numerator /= tmp;
    denominator /= tmp;

    if (denominator < 0) {
        numerator = -numerator;
    }
}

void Fraction::inverse() {
    int tmp = numerator;
    numerator = denominator;
    denominator = tmp;

}

Fraction Fraction::add(Fraction f) {
    int num = numerator * f.denominator + f.numerator * denominator;
    int den = denominator * f.denominator;
    return Fraction(num, den);
}

int Fraction::compare(Fraction f) {
    double num1 = numerator * 1.0 / denominator;
    double num2 = f.numerator * 1.0 / f.denominator;

    if (num1 < num2) {
        return -1;
    } 
    return (num1 > num2);
}

int Fraction::gcd(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }

    return a;
}