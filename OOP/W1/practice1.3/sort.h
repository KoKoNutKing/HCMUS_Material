#pragma once

#include <iostream>

#include "fration.h"

template <class T>
void sort(T *arr, int size, int(*Op)(T, T)) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i -1; ++j) {
            if (op(arr[j], arr[j + 1]) == 1) {
                T temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}