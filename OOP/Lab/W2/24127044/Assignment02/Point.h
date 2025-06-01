#pragma once

#include <iostream>

using namespace std;

class Point {
    double x, y;

    public:
    Point();
    Point(double a, double b);

    void input();

    void output();

    double distanceTo(Point A);

    double distanceToOx();

    double distanceToOy();
};

