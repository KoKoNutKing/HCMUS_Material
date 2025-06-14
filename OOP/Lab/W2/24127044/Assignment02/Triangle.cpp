#include <iostream>
#include <string>
#include <cmath>

#include "Triangle.h"

using namespace std;

void Triangle::calDis() {
    a = A.distanceTo(B);
    b = B.distanceTo(C);
    c = C.distanceTo(A);
}

void Triangle::input() {
    cout << "Enter coordinates of point A: ";
    A.input();
    cout << '\n';

    cout << "Enter coordinates of point B: ";
    B.input();
    cout << '\n';

    cout << "Enter coordinates of point C: ";
    C.input();
    cout << '\n';

    calDis();
}

void Triangle::output() {
    A.output();
    B.output();
    C.output();
}

bool Triangle::isValidTriangle() {
    const double EPS = 1e-7;
    return (a + b > c + EPS &&
            b + c > a + EPS &&
            a + c > b + EPS);
}

bool Triangle::isRight() {
    double l_egde = max(a, max(b, c));
    return (a * a + b * b + c * c - l_egde * l_egde == l_egde * l_egde);
}

bool Triangle::isIsosceles() {
    return (a == b || b == c || a == c );
}

string Triangle::type() {
    if (a == b && b == c) {
        return "Equilateral";
    } else if (isRight() && isIsosceles()) {
        return "Right isosceles";
    } else if (isRight()) {
        return "Right";
    } else if (isIsosceles()) {
        return "Isosceles";
    } else {
        return "Scalene";
    }
}

double Triangle::perimeter() {
    return a + b + c;
}

double Triangle::area() {
    return 0.5 * fabs(
        A.distanceToOx() * (B.distanceToOy() - C.distanceToOy()) +
        B.distanceToOx() * (C.distanceToOy() - A.distanceToOy()) +
        C.distanceToOx() * (A.distanceToOy() - B.distanceToOy())
    );
}

Point Triangle::centerG() {
    return Point(
        (A.distanceToOy() + B.distanceToOy() + C.distanceToOy()) / 3,
        (A.distanceToOx() + B.distanceToOx() + C.distanceToOx()) / 3
    );
}