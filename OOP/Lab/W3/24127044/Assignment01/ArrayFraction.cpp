#include <iostream>
#include <fstream>

#include "ArrayFraction.h"

using namespace std;

ArrayFraction::ArrayFraction(int n) {
    num = n;
    arr = new Fraction[num];
}

ArrayFraction::~ArrayFraction() {
    delete[] arr;
}

void ArrayFraction::input(ifstream& fin) {
    for (int i = 0; i < num; i++) {
        arr[i].input(fin);
    }
}

void ArrayFraction::output(ofstream& fout) {
    for (int i = 0; i < num; i++) {
        arr[i].output(fout);
        fout << " ";
    }
}

Fraction ArrayFraction::sumFractions() {
    Fraction f;
    for (int i = 0; i < num; i++) {
        f = f.add(arr[i]);
    }
    return f;
}

Fraction ArrayFraction::maxFractions() {
    Fraction f;
    f = arr[0];
    for (int i = 1; i < num; ++i) {
        if (f.compare(arr[i]) == -1) {
            f = arr[i];
        }
    }
    return f;
}

Fraction ArrayFraction::minFractions() {
    Fraction f;
    f = arr[0];
    for (int i = 1; i < num; ++i) {
        if (f.compare(arr[i]) == 1) {
            f = arr[i];
        }
    }
    return f;
}

void ArrayFraction::sortFractions() {
    for (int i = 0; i < num - 1; i++) {
        for (int j = 0; j < num - i - 1; j++) {
            if (arr[j + 1].compare(arr[j]) == -1) {
                Fraction temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}