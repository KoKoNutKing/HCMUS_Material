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

int Array::partition(int *arr, int low, int high) {
    int pivot = arr[high];
    int i = low - 1;
    for (int j = low; j < high; j++) {
        if (arr[j] < pivot) {
            i++;
            swap(arr[i], arr[j]);
        }
    }

    swap(arr[i + 1], arr[high]);
    return i + 1;
}

void Array::quickSort(int *arr, int low, int high) {
    if (low < high) {
        int pivotIndex = partition(arr, low, high); // Partitioning index

        quickSort(arr, low, pivotIndex - 1);  // Sort left part
        quickSort(arr, pivotIndex + 1, high); // Sort right part
    }
}

void Array::sort() {
    quickSort(arr, 0, size - 1);
}
