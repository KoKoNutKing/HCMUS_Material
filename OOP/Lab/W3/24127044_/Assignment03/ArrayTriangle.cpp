#include <iostream>
#include <fstream>
#include <sstream>

#include "ArrayTriangle.h"

using namespace std;

ArrayTriangle::ArrayTriangle() {
    arr = {};
}

ArrayTriangle::~ArrayTriangle() {
}

void ArrayTriangle::input(ifstream& fin) {
    arr.clear();
    Triangle t;
    while (true) { 
        if (!t.input(fin)) { 
            break;
        }
        arr.push_back(t); 
    }

}

void ArrayTriangle::output(ofstream& fout) {
    for (int i = 0; i < arr.size(); i++) {
        arr[i].output(fout);
        fout << " ";
    }
}

void ArrayTriangle::checkArrayTriangles(ofstream& fout) {
    int invalidCount = 0;
    int equilateralCount = 0;
    int rightCount = 0;
    int rightIsoscelesCount = 0;
    int acuteCount = 0;
    int obtuseCount = 0;

    for (int i = 0; i < arr.size(); ++i) {
        if (!arr[i].isValidTriangle()) {
            ++invalidCount;
            arr.erase(arr.begin() + i);
        }
        if (arr[i].isEquilateral()) {
            ++equilateralCount;
        }
        if (arr[i].isRight()) {
            ++rightCount;
            if (arr[i].isIsosceles()) {
                ++rightIsoscelesCount;
            }
        }
        if (arr[i].isAcute()) {
            ++acuteCount;
        }
        if (arr[i].isObtuse()) {
            ++obtuseCount;
        }
    }

    fout << "Invalid triangles removed: " << invalidCount;
    fout << "\nEquilateral triangles: " << equilateralCount;
    fout << "\nRight triangles: " << rightCount;
    fout << "\nRight isosceles triangles: " << rightIsoscelesCount;
    fout << "\nAcute triangles: " << acuteCount;
    fout << "\nObtuse triangles: " << obtuseCount;
}