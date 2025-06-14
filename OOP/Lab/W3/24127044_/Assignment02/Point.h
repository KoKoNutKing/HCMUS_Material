#pragma once

#include <iostream>

using namespace std;

class Point {
    double x, y;

    public:
    Point();
    Point(double a, double b);

    void input(ifstream &fin);
    void output(ofstream &fout);

    double distanceTo(Point A);

    double distanceToOx();

    double distanceToOy();
};

