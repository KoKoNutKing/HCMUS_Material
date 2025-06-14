#pragma once

#include <iostream>
#include "Point.h"

using namespace std;

class Triangle {
    Point A;
    Point B;
    Point C;

    double a;
    double b;
    double c;

    public:
    void calDis();

    bool input(ifstream &fin);
    void output(ofstream &fout);

    bool isValidTriangle();
    bool isEquilateral();
    bool isRight();
    bool isIsosceles();
    bool isAcute(); //nhon
    bool isObtuse(); //tu

    double perimeter();
    double area();

    Point centerG();
};








