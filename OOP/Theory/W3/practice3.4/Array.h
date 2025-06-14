#pragma once

#include <iostream>

using namespace std;

template <class T>
class Array {
    int size;
    T *arr;

    public:
    Array(int n = 0);
    Array(const T a[], int n);
    Array(const Array &a);

    ~Array();

    void print();
    
};

template <class T>
Array<T>::Array(int n) : size(n) {
    arr = new T[n];
}

template <class T>
Array<T>::Array(const T a[], int n): size(n) {
    arr = new T[size];
    for (int i = 0; i < size; ++i) {
        arr[i] = a[i];
    }
}

template <class T>
Array<T>::Array(const Array &a): size(a.size) {
    arr = new T[size];
    for (int i = 0; i < size; ++i) {
        arr[i] = a.arr[i];
    }
}

template <class T>
Array<T>::~Array() {
    delete[] arr;
}

template <class T>
void Array<T>::print() {
    for (int i = 0; i < size; ++i) {
        cout << arr[i] << " ";
    }
}
