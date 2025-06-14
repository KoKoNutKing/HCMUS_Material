#include <iostream>
#include <fstream>
#include <string>
#include <cmath>

#include "Triangle.h"

using namespace std;

void Triangle::calDis() {
    a = A.distanceTo(B);
    b = B.distanceTo(C);
    c = C.distanceTo(A);
}

bool Triangle::input(ifstream &fin) {
    if (!fin.good() || fin.eof()) {
        return false;
    }
    A.input(fin);
    B.input(fin);
    C.input(fin);
    if (!fin) return false;
    calDis();
    return true;
}

void Triangle::output(ofstream &fout) {
    A.output(fout);
    B.output(fout);
    C.output(fout);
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

bool Triangle::isAcute() {
    double l_egde = max(a, max(b, c));
    return (a * a + b * b + c * c - l_egde * l_egde > l_egde * l_egde);
}

bool Triangle::isObtuse() {
    double l_egde = max(a, max(b, c));
    return (a * a + b * b + c * c - l_egde * l_egde < l_egde * l_egde);
}

bool Triangle::isIsosceles() {
    return (a == b || b == c || a == c );
}

bool Triangle::isEquilateral() {
    return (a == b && b == c);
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