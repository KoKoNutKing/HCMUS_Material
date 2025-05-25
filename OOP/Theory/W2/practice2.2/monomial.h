#pragma once

#include <iostream>

using namespace std;

class Monomial {
    int coefficient; // i know it more than int but ..
    int exponent;

    public:
    Monomial(int coef = 0, int exp = 0);

    void input();
    void output();

    int getCoef();
    void setCoef(int Coef);
    int getExpo();
    void setExpo(int exp);

    float evaluate(float x);
    Monomial derive();
    Monomial mul(Monomial m);
};