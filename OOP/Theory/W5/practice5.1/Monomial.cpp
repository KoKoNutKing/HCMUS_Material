#include <iostream>
#include <math.h>

#include "Monomial.h"

using namespace std;

Monomial::Monomial(float coef, int exp) {
    coefficient = coef;
    exponent = exp;
}

void Monomial::input() {
    cin >> coefficient >> exponent;
}

void Monomial::output() {
    cout << coefficient << "x^" << exponent;
}


int Monomial::getCoef() {
    return coefficient;
}

void Monomial::setCoef(float Coef) {
    coefficient = Coef;
}

int Monomial::getExpo() {
    return exponent;
}

void Monomial::setExpo(int exp) {
    exponent = exp;
}

float Monomial::evaluate(float x) {
    return coefficient * pow(x, exponent);
}

Monomial Monomial::derive() {
    return Monomial(coefficient * exponent, exponent - 1);
}

Monomial Monomial::mul(Monomial m) {
    return Monomial(coefficient * coefficient, exponent + exponent);
}

Monomial Monomial::operator+(const Monomial& f) const {
    Monomial res(coefficient + f.coefficient, exponent);
    return res;
}

Monomial Monomial::operator-(const Monomial& f) const {
    Monomial res(coefficient - f.coefficient, exponent);
    return res;
}

Monomial Monomial::operator*(const Monomial& f) const {
    Monomial res(coefficient * f.coefficient, exponent + f.exponent);
    return res;
}

Monomial Monomial::operator/(const Monomial& f) const {
    Monomial res(coefficient / f.coefficient, exponent - f.exponent);
    return res;
}

bool Monomial::operator<(const Monomial& f) const {
    if (exponent != f.exponent) {
        return coefficient < f.coefficient;
    }
    return (exponent < f.exponent);
}

bool Monomial::operator>(const Monomial& f) const {
    if (exponent != f.exponent) {
        return coefficient > f.coefficient;
    }
    return (exponent > f.exponent);
}

bool Monomial::operator==(const Monomial& f) const {
    if (exponent != f.exponent) {
        return coefficient == f.coefficient;
    }
    return (exponent <= f.exponent);
}

bool Monomial::operator!=(const Monomial& f) const {
    return (exponent != f.exponent || coefficient != f.coefficient);
}

bool Monomial::operator<=(const Monomial& f) const {
    return ((f == *this) || (f < *this));
}

bool Monomial::operator>=(const Monomial& f) const {
    return ((f == *this) || (f > *this));
}

Monomial& Monomial::operator=(const Monomial& f) {
    this->coefficient = f.coefficient;
    this->exponent = f.exponent;
    return *this;
}

Monomial& Monomial::operator+=(const Monomial& f) {
    return *this = *this + f;
}
Monomial& Monomial::operator-=(const Monomial& f) {
    return *this = *this - f;
}

Monomial& Monomial::operator*=(const Monomial& f) {
    return *this = *this * f;
}

Monomial& Monomial::operator++() {
    this->exponent += 1;
    return *this;
}

Monomial Monomial::operator++(int) {
    Monomial tmp = *this;
    this->exponent += 1;
    return tmp;
}

Monomial& Monomial::operator--() {
    this->exponent -= 1;
    return *this;
}

Monomial Monomial::operator--(int) {
    Monomial tmp = *this;
    this->exponent -= 1;
    return tmp;
}

Monomial Monomial::operator!() const {
    Monomial res(coefficient * exponent, exponent - 1);
    return res;
}

ostream& operator<<(ostream& os, const Monomial& f) {
    os << f.coefficient << "x^" << f.exponent;
    return os;
}

istream& operator>>(istream& is, Monomial& f) {
    is >> f.coefficient >> f.exponent;
    return is;
}