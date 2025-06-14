#pragma once

#include <iostream>

using namespace std;

class Fraction {
    int numerator;
    int denominator;

    int gcd(int a, int b);

    public:
    Fraction(int num = 0, int den = 1);

    void input();
    void output();

    int getNum();
    void setNum(int num);
    int getDenom();
    void setDenom(int den);

    void reduce();
    void inverse();

    Fraction add(Fraction f);
    int compare(Fraction f);

    Fraction operator+(const Fraction& f) const;


    Fraction operator-(const Fraction& f) const;
    Fraction operator*(const Fraction& f) const;
    Fraction operator/(const Fraction& f) const;
    bool operator<(const Fraction& f) const;
    bool operator>(const Fraction& f) const;
    bool operator==(const Fraction& f) const;
    bool operator!=(const Fraction& f) const;
    bool operator<=(const Fraction& f) const;
    bool operator>=(const Fraction& f) const;

    Fraction& operator=(const Fraction& f);
    Fraction& operator+=(const Fraction& f);
    Fraction& operator-=(const Fraction& f);
    Fraction& operator*=(const Fraction& f);
    Fraction& operator/=(const Fraction& f);

    Fraction& operator++();
    Fraction operator++(int);
    Fraction& operator--();
    Fraction operator--(int);

    operator float() const;
    operator int() const;

    friend ostream& operator<<(ostream& os, const Fraction& f);
    friend istream& operator>>(istream& is, Fraction& f);
};

Fraction operator+(int n, const Fraction& f);
Fraction operator+(const Fraction& f, int n);
Fraction operator-(int n, const Fraction& f);
Fraction operator-(const Fraction& f, int n);
Fraction operator*(int n, const Fraction& f);
Fraction operator*(const Fraction& f, int n);