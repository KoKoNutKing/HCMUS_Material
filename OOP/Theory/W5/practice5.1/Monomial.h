#pragma once

#include <iostream>

using namespace std;

class Monomial {
    float coefficient; // i know it more than int but ..
    int exponent;

    public:
    Monomial(float coef = 0, int exp = 0);

    void input();
    void output();

    int getCoef();
    void setCoef(float Coef);
    int getExpo();
    void setExpo(int exp);

    float evaluate(float x);
    Monomial derive();
    Monomial mul(Monomial m);

    Monomial operator+(const Monomial& f) const;
    Monomial operator-(const Monomial& f) const;
    Monomial operator*(const Monomial& f) const;
    Monomial operator/(const Monomial& f) const;
    bool operator<(const Monomial& f) const;
    bool operator>(const Monomial& f) const;
    bool operator==(const Monomial& f) const;
    bool operator!=(const Monomial& f) const;
    bool operator<=(const Monomial& f) const;
    bool operator>=(const Monomial& f) const;

    Monomial& operator=(const Monomial& f);
    Monomial& operator+=(const Monomial& f);
    Monomial& operator-=(const Monomial& f);
    Monomial& operator*=(const Monomial& f);

    Monomial& operator++();
    Monomial operator++(int);
    Monomial& operator--();
    Monomial operator--(int);

    Monomial operator!() const;

    friend ostream& operator<<(ostream& os, const Monomial& f);
    friend istream& operator>>(istream& is, Monomial& f);
};