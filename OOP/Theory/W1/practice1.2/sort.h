#pragma once

#include <iostream>

#include "fration.h"

typedef int(*Op)(Fraction, Fraction);

void sort(Fraction *arr, int size, Op op) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i -1; ++j) {
            if (op(arr[j], arr[j + 1]) == 1) {
                Fraction temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}