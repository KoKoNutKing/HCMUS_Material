#include <iostream>
#include <sstream>
#include <fstream>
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

void Point::input(ifstream &fin) {
    std::string line;
    if (!std::getline(fin, line)) {
        return;
    }
    std::istringstream iss(line);
    if (!(iss >> x >> y)) {
        return;
    }
}

void Point::output(ofstream &fout) {
    fout << "(" << x << ", " << y << ")";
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