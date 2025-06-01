#include <iostream>
#include <cmath>

#include "Point.h"

using namespace std;

Point::Point() {
    x = 0;
    y = 0;
}
Point::Point(double a, double b) {
    x = a;
    y = b;
}

void Point::input() {
    cin >> x >> y;
}

void Point::output() {
    cout << x << ", " << y << endl;
}

double Point::distanceTo(Point A) {
    double dx = A.x - x;
    double dy = A.y - y;
    return sqrt(dx * dx + dy * dy);
}

double Point::distanceToOx() {
    return y;
}

double Point::distanceToOy() {
    return x;
}