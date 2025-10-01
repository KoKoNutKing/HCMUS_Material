#pragma once

#include <iostream>
#include "Shape.h"

using namespace std;

class Triangle: public Shape {
    pair<double, double> a, b, c;
public:
    Triangle();
    Triangle(pair<double, double> a, pair<double, double> b, pair<double, double> c);
    Triangle(const Triangle& other);
    void print();
};