#include <iostream>

#include "array.h"

using namespace std;

Array::Array() {
    arr = nullptr;
    size = 0;
}

void Array::input() {
    delete []arr;
    cin >> size;
    arr = new int[size];
    cout << "input element: ";
    for (int i = 0; i < size; ++i) {
        cin >> arr[i];
    }
}

void Array::ouput() {
    for (int i = 0; i < size; ++i) {
        cout << arr[i] << " ";
    }
    cout << "\n";
}

int Array::getSize() {
    return size;
}

void Array::setSize(int s) {
    int *n_arr = new int[s];
    for (int i = 0; i < (s < size ? s : size); ++i) {
        n_arr[i] = arr[i];
    }

    for (int i = size; i < s; ++i) {
        n_arr[i] = 0;
    }

    delete []arr;
    arr = n_arr;
    size = s;
}

int Array::getElement(int index) {
    return arr[index];
}

void Array::setElement(int index, int value) {
    arr[index] = value;
}

int Array::find(int value) {
    for (int i = 0; i < size; ++i) {
        if (arr[i] == value) {
            return i;
        }
    }
    return -1;
}

void Array::sort(bool (*cmp)(int, int)) {
    for (int i = 0; i < size - 1; ++i) {
        for (int j = 0; j < size - i - 1; ++j) {
            if (!cmp(arr[j], arr[j + 1])) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}
