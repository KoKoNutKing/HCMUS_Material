#pragma once

#include <iostream>
#include <vector>

#include "Triangle.h"

using namespace std;

class ArrayTriangle {
    vector<Triangle> arr;

    public:
    ArrayTriangle();
    ~ArrayTriangle();

    void input(ifstream& fin);
    void output(ofstream& fout);

    void checkArrayTriangles(ofstream& fout);

};