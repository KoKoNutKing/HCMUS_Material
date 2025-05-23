#pragma once

#include <iostream>
#include "point.h"
#include "string"

using namespace std;

struct Triangle {
    Point A;
    Point B;
    Point C;

    double a;
    double b;
    double c;
};

void recalDis(Triangle &t) {
    t.a = distanceAB(t.A, t.B);
    t.b = distanceAB(t.A, t.C);
    t.c = distanceAB(t.C, t.B);
}

void input(Triangle &t) {
    cout << "Enter coordinates of point A: ";
    input(t.A);
    cout << '\n';

    cout << "Enter coordinates of point B: ";
    input(t.B);
    cout << '\n';

    cout << "Enter coordinates of point C: ";
    input(t.C);
    cout << '\n';

    recalDis(t);
}

void output(Triangle t) {
    output(t.A);
    output(t.B);
    output(t.C);

    output(t.a);
    output(t.b);
    output(t.c);
}

bool isValidTriangle(Triangle t) {
    const double EPS = 1e-7;
    return (t.a + t.b > t.c + EPS &&
            t.b + t.c > t.a + EPS &&
            t.a + t.c > t.b + EPS);
}

bool isRight(Triangle t) {
    double l_egde = max(t.a, max(t.b, t.c));
    return (t.a * t.a + t.b * t.b + t.c * t.c - l_egde * l_egde == l_egde * l_egde);
}

bool isIsosceles(Triangle t) {
    return (t.a == t.b || t.b == t.c || t.a == t.c );
}

string triangleType(Triangle t) {
    if (t.a == t.b && t.b == t.c) {
        return "Equilateral";
    } else if (isRight(t) && isIsosceles(t)) {
        return "Right isosceles";
    } else if (isRight) {
        return "Right";
    } else if (isIsosceles(t)) {
        return "Isosceles";
    } else {
        return "Scalene";
    }
}

double perimeter(Triangle t) {
    return t.a + t.b + t.c;
}

double area(Triangle t) {
    return 0.5 * fabs(
        t.A.x * (t.B.y - t.C.y) +
        t.B.x * (t.C.y - t.A.y) +
        t.C.x * (t.A.y - t.B.y)
    );
}

Point centroid(Triangle t) {
    return Point((t.A.x + t.B.x + t.C.x) / 3, (t.A.y + t.B.y + t.C.y) / 3);
}






