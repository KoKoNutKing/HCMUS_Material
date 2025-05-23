#pragma once

#include <iostream>
#include <cmath>

using namespace std;

struct Point {
    double x, y;
    Point (int a = 0, int b = 0) {
        x = a;
        y = b;
    }
};

void input(Point &p) {
    cin >> p.x >> p.y;
}

void output(Point p) {
    cout << p.x << ", " << p.y << endl;
}

double distanceAB(Point A, Point B) {
    double dx = A.x - B.x;
    double dy = A.y - B.y;
    return sqrt(dx * dx + dy * dy);
}

double distanceToOx(Point p) {
    return p.y;
}

double distanceToOy(Point p) {
    return p.x;
}