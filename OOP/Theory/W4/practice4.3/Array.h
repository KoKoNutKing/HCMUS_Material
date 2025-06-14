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

    Array<T>& operator=(const Array<T>& a);
    T& operator[](int i);
    operator T*();
    
    template <class U>
    friend ostream& operator<<(ostream& os, const Array<U>& f);

    template <class U>
    friend istream& operator>>(istream& is, Array<U>& f);
    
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

template <class T>
Array<T>& Array<T>::operator=(const Array<T>& a) {
    if (this != &a) {
        delete[] arr;
        size = a.size;
        arr = new T[size];
        copy(a.arr, a.arr + size, arr);
    }
    return *this;
}

template <class T>
T& Array<T>::operator[](int i) {
    return arr[i];
}

template <class T>
Array<T>::operator T*() {
    return arr;
}

template <class U>
ostream& operator<<(ostream& os, const Array<U>& f) {
    for (int _ = 0; _ < f.size; ++_) {
        os << f.arr[_] << " ";
    }
    return os;
}

template <class U>
istream& operator>>(istream& is, Array<U>& f) {
    is >> f.size;
    for (int _ = 0; _ < f.size; ++_) {
        cout << "para[" << _ << "]: ";
        is >> f.arr[_];
    }
    return is;
}