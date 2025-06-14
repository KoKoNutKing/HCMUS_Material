#pragma once

#include <iostream>

#include "Fraction.h"

using namespace std;

class ArrayFraction {
    int num;
    Fraction* arr;

    public:
    ArrayFraction(int n = 100);
    ~ArrayFraction();

    void input(ifstream& fin);
    void output(ofstream& fout);

    Fraction sumFractions();
    Fraction maxFractions();
    Fraction minFractions();
    void sortFractions();


};