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


};