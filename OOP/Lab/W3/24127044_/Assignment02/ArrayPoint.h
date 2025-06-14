#pragma once

#include <iostream>

#include "Point.h"

using namespace std;

class ArrayPoint {
    int num;
    Point* arr;

    public:
    ArrayPoint(int n = 100);
    ~ArrayPoint();

    void input(ifstream& fin);
    void output(ofstream& fout);

    Point longestPoint(const Point &p);

};