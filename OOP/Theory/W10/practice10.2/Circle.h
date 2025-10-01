#pragma once

#include <iostream>
#include "Shape.h"

using namespace std;

class Circle: public Shape {
    pair<double, double> o;
    double r;
public:
    Circle();
    Circle(pair<double, double> o, double r);
    Circle(const Circle& other);
    void print();
};