#pragma once

#include <iostream>
#include "Point.h"

using namespace std;

class Triangle {
    Point A;
    Point B;
    Point C;

    double a;
    double b;
    double c;

    public:
    void calDis();

    void input();
    void output();

    bool isValidTriangle();
    bool isRight();
    bool isIsosceles();

    string type();

    double perimeter();
    double area();

    Point centerG();
};








