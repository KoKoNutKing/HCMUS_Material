#include <iostream>
#include <math.h>

#include "monomial.h"

using namespace std;

Monomial::Monomial(int coef, int exp) {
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

void Monomial::setCoef(int Coef) {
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
