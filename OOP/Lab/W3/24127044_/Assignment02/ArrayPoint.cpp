#include <iostream>
#include <fstream>

#include "ArrayPoint.h"

using namespace std;

ArrayPoint::ArrayPoint(int n) {
    num = n;
    arr = new Point[num];
}

ArrayPoint::~ArrayPoint() {
    delete[] arr;
}

void ArrayPoint::input(ifstream& fin) {
    for (int i = 0; i < num; i++) {
        arr[i].input(fin);
    }
}

void ArrayPoint::output(ofstream& fout) {
    for (int i = 0; i < num; i++) {
        arr[i].output(fout);
        fout << " ";
    }
}

Point ArrayPoint::longestPoint(const Point &p) {
    double max = 0;
    Point maxPoint = p;
    for (int i = 0; i < num; ++i) {
        if (arr[i].distanceTo(p) > max) {
            max = arr[i].distanceTo(p);
            maxPoint = arr[i];
        }
    }

    return maxPoint;
}