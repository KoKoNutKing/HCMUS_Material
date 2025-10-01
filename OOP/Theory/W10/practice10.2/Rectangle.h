#pragma once

#include <iostream>
#include "Shape.h"

using namespace std;

class Rectangle: public Shape {
    pair<double, double> a, b;
public:
    Rectangle();
    Rectangle(pair<double, double> a, pair<double, double> b);
    Rectangle(const Rectangle& other);
    void print();
};