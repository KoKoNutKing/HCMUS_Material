#pragma once

#include <iostream>

using namespace std;

class Array {
    int size;
    int *arr;

    int partition(int *arr, int low, int high);
    void quickSort(int *arr, int low, int high);


    public:
    Array();
    
    void input();
    void ouput();

    int getSize();
    void setSize(int s);

    int getElement(int index);
    void setElement(int index, int value);

    int find(int value);
    void sort();
};