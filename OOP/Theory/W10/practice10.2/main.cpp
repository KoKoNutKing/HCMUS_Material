#include <iostream>
#include <vector>
#include <memory>

#include "Shape.h"
#include "Circle.h"
#include "Rectangle.h"
#include "Triangle.h"

using namespace std;

void printShapes(vector<Shape*> shapes) {
    for (auto shape : shapes) {
        shape->print();
    }
}

int main() {
    vector<Shape*> s;
    s.push_back(new Circle({0, 0},5));
    s.push_back(new Triangle);
    s.push_back(new Rectangle);

    printShapes(s);
}