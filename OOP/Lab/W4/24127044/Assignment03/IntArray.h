#pragma once

#include <iostream>

using namespace std;

class IntArray {
    int m_size;
    int * m_arr;

    public:
    IntArray();
    IntArray(int s);
    IntArray(int *arr, int s);
    
    friend istream& operator>>(istream &is, IntArray &a);
    friend ostream& operator<<(ostream &os, IntArray &a);
    int& operator[](int index);
    operator int();


    int getSize();
    void setSize(int s);

    int getElement(int index);
    void setElement(int index, int value);

    int find(int value);
    void sort(bool (*cmp)(int, int));
};