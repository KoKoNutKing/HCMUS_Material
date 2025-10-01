#include "Rectangle.h"

using namespace std;

Rectangle::Rectangle() {
    a = pair(0,0);
    b = pair(1,1);
}

Rectangle::Rectangle(
    pair<double, double> a, 
    pair<double, double> b
): a(a), b(b) {}

Rectangle::Rectangle(const Rectangle &other): 
    a(other.a), 
    b(other.b)
{}

void Rectangle::print() {
    cout << "Rectangle: (" << a.first << ", " << a.second << "), (" 
    << b.first << ", " << b.second << ")"<< endl;
}