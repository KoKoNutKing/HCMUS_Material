#include "Circle.h"

using namespace std;

Circle::Circle() {
    o = pair(0,0);
    r = 1;
}

Circle::Circle(
    pair<double, double> o, 
    double r
): o(o), r(r) {}

Circle::Circle(const Circle &other): 
    o(other.o), 
    r(other.r)
{}

void Circle::print() {
    cout << "Circle: (" << o.first << ", " << o.second << "), R = " << r << endl;
}