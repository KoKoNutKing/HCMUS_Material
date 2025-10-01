#include "Triangle.h"

using namespace std;

Triangle::Triangle() {
    a = pair(0,0);
    b = pair(1,0);
    c = pair(0,1);
}

Triangle::Triangle(
    pair<double, double> a, 
    pair<double, double> b, 
    pair<double, double> c
): a(a), b(b), c(c) {}

Triangle::Triangle(const Triangle &other): 
    a(other.a), 
    b(other.b), 
    c(other.c) 
{}

void Triangle::print() {
    cout << "Triangle: (" << a.first << ", " << a.second << "), (" 
    << b.first << ", " << b.second << "), (" 
    << c.first << ", " << c.second << ")" << endl;
}