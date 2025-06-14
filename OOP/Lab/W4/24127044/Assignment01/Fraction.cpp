#include <iostream>

#include "Fraction.h"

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

Fraction Fraction::operator+(const Fraction& f) const {
    Fraction res;
    res.numerator = numerator * f.denominator + f.numerator * denominator;
    res.denominator = denominator * f.denominator;
    res.reduce();
    return res;
}

Fraction Fraction::operator-(const Fraction& f) const {
    Fraction res;
    res.numerator = numerator * f.denominator - f.numerator * denominator;
    res.denominator = denominator * f.denominator;
    res.reduce();
    return res;
}

Fraction Fraction::operator*(const Fraction& f) const {
    Fraction res;
    res.numerator = numerator * f.numerator;
    res.denominator = denominator * f.denominator;
    res.reduce();
    return res;
}

Fraction Fraction::operator/(const Fraction& f) const {
    Fraction res;
    res.numerator = numerator * f.denominator;
    res.denominator = denominator * f.numerator;
    res.reduce();
    return res;
}

bool Fraction::operator<(const Fraction& f) const {
    return (numerator * 1.0 / denominator) < (f.numerator * 1.0 / f.denominator);
}

bool Fraction::operator>(const Fraction& f) const {
    return (numerator * 1.0 / denominator) > (f.numerator * 1.0 / f.denominator);
}

bool Fraction::operator==(const Fraction& f) const {
    return (numerator * 1.0 / denominator) == (f.numerator * 1.0 / f.denominator);
}

bool Fraction::operator!=(const Fraction& f) const {
    return (numerator * 1.0 / denominator) != (f.numerator * 1.0 / f.denominator);
}

bool Fraction::operator<=(const Fraction& f) const {
    return ((f == *this) || (f < *this));
}

bool Fraction::operator>=(const Fraction& f) const {
    return ((f == *this) || (f > *this));
}

Fraction& Fraction::operator=(const Fraction& f) {
    this->numerator = f.numerator;
    this->denominator = f.denominator;
    return *this;
}

Fraction& Fraction::operator+=(const Fraction& f) {
    return *this = *this + f;
}

Fraction& Fraction::operator-=(const Fraction& f) {
    return *this = *this - f;
}

Fraction& Fraction::operator*=(const Fraction& f) {
    return *this = *this * f;
}

Fraction& Fraction::operator/=(const Fraction& f) {
    return *this = *this / f;
}

Fraction& Fraction::operator++() {
    return *this = *this + Fraction(1,1);
}

Fraction Fraction::operator++(int) {
    Fraction tmp = *this;
    *this = *this + Fraction(1,1);
    return tmp;
}

Fraction& Fraction::operator--() {
    return *this = *this + Fraction(-1,1);
}

Fraction Fraction::operator--(int) {
    Fraction tmp = *this;
    *this = *this + Fraction(-1,1);
    return tmp;
}

Fraction::operator float() const {
    return 1.0 * numerator / denominator;
}

Fraction::operator int() const {
    return numerator / denominator;
}

ostream& operator<<(ostream& os, const Fraction& f) {
    os << f.numerator << "/" << f.denominator;
    return os;
}

istream& operator>>(istream& is, Fraction& f) {
    is >> f.numerator >> f.denominator;
    return is;
}

Fraction operator+(const Fraction& f, int n) {
    return f + Fraction(n);
}

Fraction operator+(int n, const Fraction& f) {
    return Fraction(n) + f;
}

Fraction operator-(const Fraction& f, int n) {
    return f - Fraction(n);
}

Fraction operator-(int n, const Fraction& f) {
    return Fraction(n) - f;
}

Fraction operator*(const Fraction& f, int n) {
    return f * Fraction(n);
}

Fraction operator*(int n, const Fraction& f) {
    return Fraction(n) * f;
}